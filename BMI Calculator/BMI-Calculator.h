#ifndef BMI_CALCULATOR_H
#define BMI_CALCULATOR_H

#include <iostream>
#include <cmath>
#include <ctime>
#include <vector>
#include <fstream>
#include <sstream>
#include <iomanip>
#include <chrono>
#include <thread>
using namespace std;

/**
 * @class BMICalculator
 * @brief Provides functions to calculate BMI, store history, and manage data.
 *
 * This class supports multiple units for height and weight
 * and allows viewing/deleting calculation history.
 */
class BMICalculator
{
private:
    double UserHeightMeters, UserWeightKg;

    /**
     * @enum HeightUnit
     * @brief Represents different units of height measurement.
     */
    enum HeightUnit
    {
        METERS = 1,  // Height in meters
        CENTIMETERS, // Height in centimeters
        FEET_INCHES, // Height in feet and inches
        INCHES,      // Height in inches
        EXIT_HEIGHT  // Cancel height input
    };

    /**
     * @enum WeightUnit
     * @brief Represents different units of weight measurement.
     */
    enum WeightUnit
    {
        KILOGRAMS = 1, // Weight in kilograms
        GRAMS,         // Weight in grams
        POUNDS,        // Weight in pounds
        STONES,        // Weight in ounces
        EXIT_WEIGHT    // Cancel weight input
    };

    // Stores the current session's BMI calculation history (not saved to file
    vector<string> sessionHistory;

    /**
     * @brief Calculates BMI from user input and stores it in history.
     */
    double calculateBMI() const
    {
        return UserWeightKg / pow(UserHeightMeters, 2);
    };

    // Conversion Constants
    static constexpr double GRAM_TO_KG = 0.01, POUND_TO_KG = 0.0453, STONE_TO_KG = 6.3402;
    static constexpr double CM_TO_M = 0.01, FOOT_TO_M = 0.3048, INCH_TO_M = 0.0254, INCH_TO_FOOT = 0.0833;

    // Determines BMI category (Underweight, Healthy, Overweight, Obese)
    string getBMICatagory(double BMI) const;

    // Provides health suggestions based on BMI category
    string getBMISuggestion(double BMI) const;

    /**
     * @brief Prompts user for height input and converts to meters.
     * @return Height in meters, or -1 if the user cancels.
     */
    double inputHeightMeters();

    /**
     * @brief Prompts user for weight input and converts to kilograms.
     * @return Weight in kilograms, or -1 if the user cancels.
     */
    double inputWeightKg();

    // History Feature Functions

    // Loads saved BMI history from a text file
    vector<string> loadHistoryFromFile();

    /**
     * @brief Displays all stored BMI history records.
     */
    void displayHistoryFromFile();

    /**
     * @brief Displays Recent BMI history records.
     */
    void displaySessionHistory();

    /**
     * @brief Clears all stored BMI history records.
     */
    void deleteFileHistory();

public:
    /**
     * @enum MainMenuOption
     * @brief Represents the available options in the main menu.
     */
    enum MainMenuOption
    {
        CALCULATE_BMI = 1, // Option to calculate a new BMI
        SHOW_HISTORY,      // Option to view past BMI results
        DELETE_HISTORY,    // Option to delete stored BMI history
        EXIT               // Option to exit the program
    };

    /**
     * @brief Default constructor.
     * Initializes the BMI calculator Variable.
     */
    BMICalculator();
    // Main Function to Run BMI Calculator App
    void DisplayResult();
};

#endif      // BMI_CALCULATOR_H