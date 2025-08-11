# BMI Calculator in C++

A console-based **Body Mass Index (BMI) Calculator** built in **C++** using Object-Oriented Programming (OOP) and file handling.  
Supports multiple unit systems for height and weight, provides BMI category suggestions, and stores both session and permanent history.

---

## ✨ Features

- **Multi-unit height & weight input**
  - Height: meters, centimeters, feet+inches
  - Weight: kilograms, grams, pounds, stones
- **BMI Calculation**
  - Accurate up to 2 decimal places
- **BMI Category & Health Suggestions**
  - Underweight, Normal, Overweight, Obese
- **Session & Permanent History**
  - Stores recent session history
  - Permanent history saved in `User BMI History.txt`
- **History Management**
  - Delete all or specific recent records
  - Updates both in-memory and file storage

---

## 📂 Project Structure
```
BMI Calculator/
├── BMI-Calculator.cpp
├── BMI-Calculator.h
├── User BMI History.txt
├── .gitignore
└── README.md
```
---

## 🚀 Getting Started

### Prerequisites
- C++ compiler (e.g., `g++`, MinGW, or Visual Studio)

### Installation & Usage
1. **Clone the repository**
   ```
   git clone https://github.com/khalilkhancodes/BMI-Calculator.git
   cd BMI-Calculator
   ```
2. **Compile the program**
  ```
   g++ BMI-Calculator.cpp -o bmi-calculator
  ```
3. **Run the program**
  ```
   ./bmi-calculator
  ```

## 🛠 Technologies Used
- C++
- Object-Oriented Programming (OOP)
- File Handling

## 💡 How to Contribute

We welcome contributions from everyone!  
Whether you’re fixing a bug, adding new features, or improving documentation — your help is appreciated.

### Steps to Contribute:
1. **Fork** this repository  
   Click the "Fork" button at the top right of this repo to create your own copy.
   
2. **Clone** your fork to your local machine
   ```
   git clone https://github.com/YOUR_USERNAME/BMI-Calculator.git
   ```
3. Create a new **branch** for your feature or bugfix
   ```
   git checkout -b feature-name
   ```
4. Make your **changes** and commit them
   ```
   git add .
   git commit -m "Describe your changes here"
   ```
5. **Push** your branch to GitHub
   ```
   git push origin feature-name
   ```
6. Submit a **Pull Request** (PR)
   Go to your fork on GitHub and click "New Pull Request".

## 💡 Coding Guidelines
- Keep code clean and well-commented.
- Follow existing code style and naming conventions.
- Test your changes before submitting.
- For big changes, open an issue first to discuss your idea.
- Keep functions small and focused.
- Prefer descriptive variable and function names.
- Avoid hardcoding values; use constants or configuration files.
- Keep files organized in relevant folders.

## 📄 License
By contributing, you agree that your code will be licensed under the [MIT License](LICENSE) of this project.

### Happy coding! 🎯

