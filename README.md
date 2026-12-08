# BrainBoost – Personalized Learning Assistant

## 1. Project Overview

BrainBoost is a C++ console-based personalized learning assistant designed to help students identify their academic strengths and weaknesses.

The program uses a diagnostic quiz to evaluate students' performance, analyzes their results, and provides personalized recommendations to help them improve their learning.

## 2. Main Features

- **Diagnostic Quiz:** Students answer 12 questions to evaluate their knowledge.
- **Performance Analysis:** The program calculates the total score and percentage.
- **Weakness Identification:** It identifies the subject that requires the most improvement.
- **Personalized Recommendations:** Students receive feedback based on their performance.
- **Result Storage:** Test results are saved in a local text file.
- **Interactive Menu:** Users can start a test, learn about BrainBoost, or exit the program.
- **Input Validation:** Invalid menu inputs are rejected, and users are prompted to try again.

## 3. Technologies Used

- Programming Language: C++
- C++ Standard: C++17
- Compiler: G++ 
- IDE: Visual Studio Code
- Libraries: iostream, string, vector, fstream, iomanip, limits

## 4. Project Structure

```text
BrainBoost/
│
├── src/
│   └── main.cpp
│
├── results/
│   └── .gitkeep
│
├── .gitignore
└── README.md
```

The `results` directory is used to store students' diagnostic test results locally.

## 5. How to Compile and Run

### Requirements
- A C++ compiler that supports C++17
- Visual Studio Code or another code editor
- A terminal

### Compilation

Open the project directory in your terminal and run:

```bash
g++ -std=c++17 src/main.cpp -o BrainBoost
```

### Execution

On macOS or Linux:

```bash
./BrainBoost
```

## 6. How to Use BrainBoost

1. Run the program.
2. Choose an option from the main menu.
3. Select **Start diagnostic test**.
4. Enter your full name.
5. Answer all 12 questions.
6. Review your score, percentage, and personalized feedback.
7. Your results are saved in `results/brainboost_results.txt`.

Users can also select the About section to learn more about BrainBoost or choose Exit to close the application.

## 7. Sample Results

Example of a saved diagnostic result:

```text
Student: Example
Score: 12/12
Percentage: 100%
Priority: Mathematics
```

Actual results depend on the student's answers.

## 8. Screenshots

### Main Menu
![BrainBoost Main Menu](screenshots/01-main-menu.png)

### About BrainBoost
![About Section](screenshots/02-about-section.png)

### Diagnostic Test Results
![Diagnostic Results](screenshots/03-diagnostic-results.png)

### Saved Results
![Saved Results](screenshots/04-saved-results.png)

## 9. Academic Integrity and AI Assistance

This project was developed as an individual academic project.

OpenAI ChatGPT was used as an AI assistance tool to help with code development, debugging, and project structure. The implementation was reviewed and tested by the student.

## 10. Author

**Project:** BrainBoost – Personalized Learning Assistant  
**Project Type:** Individual Project  
**Programming Language:** C++