#include "BMI-Calculator.h"

// Returns the current local timestamp as a formatted string (YYYY-MM-DD HH:MM:SS)
string getCurrentTimestamp()
{
    // Get current time in seconds
    time_t now = time(0);
    // Convert to local time
    tm *ltm = localtime(&now);
    char timestamp[32];
    strftime(timestamp, sizeof(timestamp), "%Y-%m-%d  %H:%M:%S", ltm);
    // return as string
    return string(timestamp);
}

// Constructor to assign value to Private Variable
BMICalculator ::BMICalculator()
{
    UserHeightMeters = 0.0;
    UserWeightKg = 0.0;
}

// Function to get the catagory
string BMICalculator ::getBMICatagory(double BMI) const
{
    if (BMI >= 18.5 && BMI <= 24.9)
    {
        return "Catagory : Healthy Weight";
    }
    else if (BMI >= 25.0 && BMI <= 29.9)
    {
        return "Catagory : Overweight";
    }
    else if (BMI >= 30.0 && BMI <= 34.9)
    {
        return "Catagory : Obese(Class 1)";
    }
    else if (BMI >= 35.0 && BMI <= 39.9)
    {
        return "Catagory : Obese(Class 2)";
    }
    else if (BMI >= 40.0)
    {
        return "Catagory : Obese(Class 3)";
    }
    else
    {
        return "Catagory : Underweight";
    }
}

// Function to get Suggestion on BMI Catagory
string BMICalculator ::getBMISuggestion(double BMI) const
{
    if (BMI >= 18.5 && BMI <= 24.9)
    {
        return "Suggestion : Maintain it with regular exercise and a balanced diet.";
    }
    else if (BMI >= 25.0 && BMI <= 29.9)
    {
        return "Suggestion : Focus on portion control, regular physical activity, and avoiding processed foods.";
    }
    else if (BMI >= 30.0 && BMI <= 34.9)
    {
        return "Suggestion : A gradual weight-loss plan and consistent exercise routine are recommended.";
    }
    else if (BMI >= 35.0 && BMI <= 39.9)
    {
        return "Suggestion : Consider seeking medical advice and making lifestyle changes to improve health.";
    }
    else if (BMI >= 40.0)
    {
        return "Suggestion :  Consult a healthcare professional for a personalized weight management plan.";
    }
    else
    {
        return "Suggestion : Consider a balanced diet rich in proteins and healthy fats. Consult a nutritionist if possible.";
    }
}

// Step 4: Return result in meters
// Input Height Function
double BMICalculator ::inputHeightMeters()
{
    double primaryValue = 0.0, secondaryValue = 0.0;
    cout << "\nHEIGHT INPUT: " << endl;
    int choice;
    do
    {
        // Step 1: Show height unit menu to user
        cout << "\n1. Meters (m)" << endl
             << "2. Centimeter (cm)" << endl
             << "3. Feet + Inches (ft/in)" << endl
             << "4. Inches (ft/in)" << endl
             << "5. Exit" << endl;
        cout << "Make the choice From above : ";
        cin >> choice;

        // Step 2: Get user choice and store it as HeightUnit enum
        HeightUnit unit = static_cast<HeightUnit>(choice);

        // Step 3: Handle conversion based on unit
        switch (unit)
        {
        case HeightUnit ::METERS:
            cout << "Meters: ";
            cin >> primaryValue;
            return primaryValue;
        case HeightUnit ::CENTIMETERS:
            cout << "Centimeters: ";
            cin >> primaryValue;
            return primaryValue * CM_TO_M;
        case HeightUnit ::FEET_INCHES:
            cout << "Feet: ";
            cin >> primaryValue;
            cout << "Inches: ";
            cin >> secondaryValue;
            return (primaryValue * FOOT_TO_M) + (secondaryValue * INCH_TO_M);
        case HeightUnit ::INCHES:
            cout << "Inches: ";
            cin >> primaryValue;
            return primaryValue * INCH_TO_M;
        case HeightUnit ::EXIT_HEIGHT:
            cout << "Cancelled height input.\n";
            // User cancelled input — return -1
            return -1;
        default:
            cout << "Invalid choice.\n";
            continue;
        }

    } while (HeightUnit ::EXIT_HEIGHT);
}

// Input Weight Function
double BMICalculator ::inputWeightKg()
{
    double weightValue;
    cout << "\nWEIGHT : " << endl;
    int choice;
    do
    {
        // Step 1: Display weight unit menu to user
        cout << "1. Kilogram (kg)" << endl
             << "2. Grams (g)" << endl
             << "3. Pounds (lb)" << endl
             << "4. Stones (st)" << endl
             << "5. Exit" << endl;
        cout << "Make the choice From above : ";
        cin >> choice;

        // Step 2: Convert choice to WeightUnit enum
        WeightUnit unit = static_cast<WeightUnit>(choice);
        // Step 3: Handle conversion based on unit
        switch (unit)
        {
        case WeightUnit ::KILOGRAMS:
            cout << "Kilograms: ";
            cin >> weightValue;
            return weightValue;
        case WeightUnit ::GRAMS:
            cout << "Grams: ";
            cin >> weightValue;
            return weightValue * GRAM_TO_KG;
        case WeightUnit ::POUNDS:
            cout << "Pounds: ";
            cin >> weightValue;
            return weightValue * POUND_TO_KG;
        case WeightUnit ::STONES:
            cout << "Stones: ";
            cin >> weightValue;
            return weightValue * STONE_TO_KG;
        case WeightUnit ::EXIT_WEIGHT:
            // User cancelled input — returning -1
            cout << "Cancelled weight input.\n";
            return -1;
        default:
            cout << "Invalid choice.\n";
            continue;
        }

    } while (WeightUnit ::EXIT_WEIGHT);
}

void BMICalculator ::DisplayResult()
{
    cout << "=== WELCOME TO BMI CALCULATOR APP ===" << endl;
    int menuChoice;
    do
    {
        cout << "\n1. Calculate BMI " << endl
             << "2. Show History" << endl
             << "3. Delete History" << endl
             << "4. Exit" << endl;
        cout << "Make the choice From above : ";
        cin >> menuChoice;
        switch (static_cast<MainMenuOption>(menuChoice))
        {
        case MainMenuOption ::CALCULATE_BMI:
            cout << "You Decided to calculate the BMI : " << endl;
            UserHeightMeters = inputHeightMeters();
            if (UserHeightMeters < 0)
            {
                cout << "Invalid Input. Height can't be negative" << endl;
            }
            else
            {
                UserWeightKg = inputWeightKg();
                if (UserWeightKg < 0)
                {
                    cout << "Invalid Input. Weight can't be negative" << endl;
                }
                else
                {
                    cout << "----------------------" << endl;

                    // BMI Calculation Function
                    double BMI = calculateBMI();
                    cout << "Your BMI : " << fixed << setprecision(2) << BMI << endl;
                    ostringstream oss;
                    oss << fixed << setprecision(2);
                    oss << BMI;
                    string entry = "BMI -> " + oss.str() + "\tTime  ->  [ " + getCurrentTimestamp() + " ]";
                    sessionHistory.push_back(entry);
                    ofstream outFile("User BMI History.txt", ios::app);
                    if (!outFile)
                    {
                        cout << "Unable to find the file" << endl;
                    }
                    outFile << entry << endl;
                    outFile.close();

                    // Determine BMI Category
                    cout << getBMICatagory(BMI) << endl;

                    // Provide Suggestion According to BMI Calcualtion
                    cout << getBMISuggestion(BMI) << endl;
                    cout << "----------------------" << endl;
                }
            }
            break;
        case MainMenuOption ::SHOW_HISTORY:
            cout << "You Decided to See Your History" << endl;
            int choice;
            do
            {
                cout << "\n1. Recent History" << endl
                     << "2. Permanent History" << endl
                     << "3. Exit" << endl;
                cout << "Enter your choice : ";
                cin >> choice;
                if (choice == 1)
                {

                    cout << "Your Recent History : " << endl;
                    displaySessionHistory();
                }
                else if (choice == 2)
                {
                    cout << "Permanent History : " << endl;
                    displayHistoryFromFile();
                }
            } while (choice != 3);
            if (choice == 3)
            {
                cout << "Exiting .... " << endl;
            }
            break;
        case MainMenuOption ::DELETE_HISTORY:
            cout << "You decided to delete the history : " << endl;
            int deleteHistoryChoice;
            do
            {
                cout << "\n1. Recent History" << endl
                     << "2. Permanent History" << endl
                     << "3. Exit" << endl;
                cout << "Enter your choice : ";
                cin >> deleteHistoryChoice;
                if (deleteHistoryChoice == 1)
                {

                    cout << "Your Recent History : " << endl;
                    // Clears session history stored in memory
                    sessionHistory.clear();
                    cout << "Recent History is deleted Successfully" << endl;
                }
                else if (deleteHistoryChoice == 2)
                {
                    cout << "Permanent History : " << endl;
                    deleteFileHistory();
                }
            } while (deleteHistoryChoice != 3);
            if (deleteHistoryChoice == 3)
            {
                cout << "Exiting .... " << endl;
            }
            break;
        case MainMenuOption ::EXIT:
            cout << "Exiting....." << endl;
            this_thread::sleep_for(chrono::milliseconds(500));
            cout << "Thanks for using BMI Calculator App" << endl;
            return;
        }
    } while (MainMenuOption ::EXIT);
}

vector<string> BMICalculator ::loadHistoryFromFile()
{
    vector<string> history;
    ifstream inFile("User BMI History.txt");
    if (!inFile)
    {
        cout << "Unable to Read File" << endl;
    }
    string line;
    while (getline(inFile, line))
    {
        if (!line.empty())
        {
            history.push_back(line);
        }
    }
    inFile.close();
    return history;
}

// Display History From File Function
void BMICalculator ::displayHistoryFromFile()
{
    vector<string> history = loadHistoryFromFile();

    // If no history exists, inform the user
    if (history.empty())
    {
        cout << "No History to display" << endl;
        return;
    }

    int count = 0;
    // Display all stored BMI results
    for (string str : history)
    {
        cout << "\n"
             << ++count << ". " << str << endl;
    }
}

// Display Recent History Function
void BMICalculator ::displaySessionHistory()
{
    // If no recent history exists, inform the user
    if (sessionHistory.empty())
    {
        cout << "\nNo Recent History yet. Try to Calculate BMI first " << endl;
        return;
    }

    else
    {
        int count = 0;
        // Display Recent BMI History
        for (const string str : sessionHistory)
        {
            cout << "\n"
                 << ++count << ". " << str << endl;
        }
    }
}

// Delete History From File Function
void BMICalculator ::deleteFileHistory()
{
    vector<string> history = loadHistoryFromFile();
    if (history.empty())
    {
        cout << "No History to Delete" << endl;
    }
    history.clear();
    ofstream outFile("User BMI History.txt");
    for (string str : history)
    {
        outFile << str;
    }
    cout << "History is Deleted Permanently" << endl;
    cout << "History File is Updated Successfully" << endl;
}

int main()
{
    // Entry point: creates a BMICalculator instance and runs the main menu
    BMICalculator bmical;
    bmical.DisplayResult();
}