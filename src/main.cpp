
#include <iostream>
#include <string>
#include <vector>
#include <fstream>
#include <iomanip>
#include <limits>

using namespace std;

// BrainBoost - Personalized Learning Assistant
// AI assistance: OpenAI ChatGPT was used to help develop
// and structure this implementation.

const string RESET  = "\033[0m";
const string BLUE   = "\033[1;34m";
const string GREEN  = "\033[1;32m";
const string YELLOW = "\033[1;33m";
const string RED    = "\033[1;31m";
const string CYAN   = "\033[1;36m";
const string PURPLE = "\033[1;35m";

struct Question {
    string subject;
    string text;
    string options[4];
    int correctAnswer;
    string explanation;
};

struct SubjectResult {
    string subject;
    int correct = 0;
    int total = 0;
};

vector<Question> questions = {
    {"Mathematics", "What is 15% of 200?",
     {"A. 15", "B. 20", "C. 30", "D. 45"}, 2,
     "15% of 200 = 0.15 x 200 = 30."},

    {"Mathematics", "Solve: 3x + 5 = 20.",
     {"A. 3", "B. 5", "C. 7", "D. 10"}, 1,
     "3x = 15, therefore x = 5."},

    {"Mathematics", "What is the square root of 144?",
     {"A. 10", "B. 11", "C. 12", "D. 14"}, 2,
     "12 x 12 = 144."},

    {"C++ Programming", "Which symbol ends a C++ statement?",
     {"A. :", "B. ;", "C. .", "D. ,"}, 1,
     "A semicolon ends most C++ statements."},

    {"C++ Programming", "Which data type stores whole numbers?",
     {"A. int", "B. string", "C. bool", "D. char"}, 0,
     "The int data type stores integers."},

    {"C++ Programming", "Which loop executes while a condition is true?",
     {"A. if", "B. switch", "C. while", "D. return"}, 2,
     "A while loop repeats as long as its condition is true."},

    {"Physics", "What is the SI unit of force?",
     {"A. Joule", "B. Newton", "C. Watt", "D. Pascal"}, 1,
     "Force is measured in Newtons (N)."},

    {"Physics", "What is the approximate acceleration due to gravity on Earth?",
     {"A. 5.8 m/s^2", "B. 8.0 m/s^2",
      "C. 9.8 m/s^2", "D. 12 m/s^2"}, 2,
     "The standard approximate value is 9.8 m/s^2."},

    {"Physics", "Which formula represents speed?",
     {"A. Distance / Time", "B. Mass x Acceleration",
      "C. Force / Area", "D. Mass / Volume"}, 0,
     "Speed equals distance divided by time."},

    {"English", "Choose the correct sentence.",
     {"A. She go to school.",
      "B. She going to school.",
      "C. She goes to school.",
      "D. She gone to school."}, 2,
     "With he, she, or it, the present simple verb takes -s."},

    {"English", "What is a synonym of 'rapid'?",
     {"A. Slow", "B. Fast", "C. Weak", "D. Quiet"}, 1,
     "Rapid means fast or quick."},

    {"English", "Choose the correct past tense of 'write'.",
     {"A. Writed", "B. Written", "C. Wrote", "D. Writing"}, 2,
     "The past simple form of write is wrote."}
};

int getValidChoice(int minimum, int maximum) {
    int choice;

    while (true) {
        cout << YELLOW << "Enter your choice: " << RESET;

        if (cin >> choice && choice >= minimum &&
            choice <= maximum) {
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            return choice;
        }

        cout << RED << "Invalid input! Try again." << RESET << "\n";
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }
}

void showHeader() {
    cout << CYAN;
    cout << "\n========================================\n";
    cout << "             BRAINBOOST\n";
    cout << "     PERSONALIZED LEARNING SYSTEM\n";
    cout << "========================================\n";
    cout << RESET;
}

void showAbout() {
    cout << PURPLE;
    cout << "\n--- ABOUT BRAINBOOST ---\n";
    cout << RESET;
    cout << "BrainBoost helps students understand their\n";
    cout << "academic strengths and weaknesses.\n";
    cout << "It uses diagnostic quizzes and performance\n";
    cout << "analysis to recommend personalized study plans.\n\n";
}

void conductQuiz(const string& studentName) {
    vector<SubjectResult> results = {
        {"Mathematics", 0, 0},
        {"C++ Programming", 0, 0},
        {"Physics", 0, 0},
        {"English", 0, 0}
    };

    int totalCorrect = 0;

    cout << BLUE << "\nWelcome, " << studentName << "!\n";
    cout << "Your diagnostic test is starting.\n" << RESET;

    for (size_t i = 0; i < questions.size(); i++) {
        Question q = questions[i];

        cout << "\n" << CYAN;
        cout << "----------------------------------------\n";
        cout << "Question " << i + 1 << " of " << questions.size();
        cout << "\nSubject: " << q.subject << "\n";
        cout << RESET;

        cout << q.text << "\n";

        for (int j = 0; j < 4; j++) {
            cout << q.options[j] << "\n";
        }

        int answer = getValidChoice(1, 4) - 1;

        int subjectIndex = 0;

        for (int j = 0; j < 4; j++) {
            if (results[j].subject == q.subject) {
                subjectIndex = j;
                break;
            }
        }

        results[subjectIndex].total++;

        if (answer == q.correctAnswer) {
            cout << GREEN << "Correct! Well done!\n" << RESET;
            results[subjectIndex].correct++;
            totalCorrect++;
        } else {
            cout << RED << "Incorrect.\n" << RESET;
            cout << YELLOW << "Correct answer: "
                 << q.options[q.correctAnswer] << "\n";
            cout << "Explanation: " << q.explanation
                 << RESET << "\n";
        }
    }

    double percentage =
        (totalCorrect * 100.0) / questions.size();

    cout << "\n";
    cout << CYAN << "========================================\n";
    cout << "          YOUR RESULTS\n";
    cout << "========================================\n" << RESET;

    cout << "Student: " << studentName << "\n";
    cout << "Total score: " << totalCorrect
         << "/" << questions.size() << "\n";

    cout << fixed << setprecision(1);
    cout << "Overall performance: " << percentage << "%\n\n";

    cout << PURPLE << "--- SUBJECT ANALYSIS ---\n" << RESET;

    string weakestSubject = "";
    double lowestPercentage = 101.0;

    for (const auto& result : results) {
        double subjectPercentage =
            result.correct * 100.0 / result.total;

        cout << "\n" << result.subject << ": "
             << result.correct << "/" << result.total
             << " (" << subjectPercentage << "%)\n";

        if (subjectPercentage < lowestPercentage) {
            lowestPercentage = subjectPercentage;
            weakestSubject = result.subject;
        }

        if (subjectPercentage < 50) {
            cout << RED << "Status: Needs improvement\n" << RESET;
        } else if (subjectPercentage < 75) {
            cout << YELLOW << "Status: Developing\n" << RESET;
        } else {
            cout << GREEN << "Status: Strong\n" << RESET;
        }
    }

    cout << "\n" << BLUE;
    cout << "========================================\n";
    cout << "       PERSONALIZED STUDY PLAN\n";
    cout << "========================================\n" << RESET;

    cout << "Your priority subject: " << weakestSubject << "\n\n";

    for (const auto& result : results) {
        double subjectPercentage =
            result.correct * 100.0 / result.total;

        cout << CYAN << result.subject << ": " << RESET;

        if (subjectPercentage < 50) {
            cout << RED << "High priority\n" << RESET;
            cout << "  - Review the fundamental concepts.\n";
            cout << "  - Study for 30 minutes daily.\n";
            cout << "  - Complete beginner-level exercises.\n";
        } else if (subjectPercentage < 75) {
            cout << YELLOW << "Medium priority\n" << RESET;
            cout << "  - Practise more challenging exercises.\n";
            cout << "  - Review mistakes and key concepts.\n";
        } else {
            cout << GREEN << "Maintain your progress\n" << RESET;
            cout << "  - Try advanced exercises.\n";
            cout << "  - Continue regular revision.\n";
        }
    }

    if (percentage >= 75) {
        cout << GREEN << "\nExcellent work! Keep learning!\n" << RESET;
    } else if (percentage >= 50) {
        cout << YELLOW << "\nGood effort! There is room to grow.\n" << RESET;
    } else {
        cout << RED << "\nDon't give up! Your study plan will help.\n" << RESET;
    }

    // Save student results to a local text file.
    ofstream file("results/brainboost_results.txt", ios::app);
    if (file.is_open()) {
        file << "Student: " << studentName
             << " | Score: " << totalCorrect
             << "/" << questions.size()
             << " | Percentage: " << percentage << "%"
             << " | Priority: " << weakestSubject << "\n";

        file.close();
        cout << GREEN << "\nResults saved successfully!\n" << RESET;
    } else {
        cout << RED << "\nCould not save results.\n" << RESET;
    }
}

int main() {
    int choice;

    showHeader();

    cout << "Welcome to your personal learning assistant!\n";

    do {
        cout << BLUE << "\n----------- MAIN MENU -----------\n" << RESET;
        cout << "1. Start diagnostic test\n";
        cout << "2. About BrainBoost\n";
        cout << "3. Exit\n";

        choice = getValidChoice(1, 3);

        if (choice == 1) {
            string studentName;

            cout << YELLOW << "\nEnter your full name: " << RESET;
            getline(cin, studentName);

            while (studentName.empty()) {
                cout << RED << "Name cannot be empty. Try again: "
                     << RESET;
                getline(cin, studentName);
            }

            conductQuiz(studentName);

        } else if (choice == 2) {
            showAbout();

        } else {
            cout << GREEN;
            cout << "\nThank you for using BrainBoost!\n";
            cout << "Keep learning and keep growing!\n";
            cout << RESET;
        }

    } while (choice != 3);

    return 0;
}