#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

int main() {
    double score;
    char grade;
    char modifier = ' '; // space means no modifier
    string message;

    cout << "===== GRADE CALCULATOR =====" << endl;
    cout << "Enter percentage score (0-100): ";
    cin >> score;

    // Input validation
    if (score < 0 || score > 100) {
        cout << "Invalid score! Must be between 0 and 100." << endl;
        return 1;
    }

    // Determine base letter grade
    if (score >= 90) {
        grade = 'A';
        message = "Excellent work!";
    } else if (score >= 80) {
        grade = 'B';
        message = "Good job!";
    } else if (score >= 70) {
        grade = 'C';
        message = "Satisfactory.";
    } else if (score >= 60) {
        grade = 'D';
        message = "Needs improvement.";
    } else {
        grade = 'F';
        message = "Please seek help.";
    }

    // Determine plus/minus modifiers (only for A, B, C, D)
    if (grade != 'F') {
        int lastDigit = (int)score % 10;
        if (grade == 'A') {
            if (score >= 97) modifier = '+';
            else if (score < 93) modifier = '-';
        } else if (grade == 'B' || grade == 'C') {
            if (lastDigit >= 7) modifier = '+';
            else if (lastDigit <= 3) modifier = '-';
        } else if (grade == 'D') {
            if (lastDigit >= 7) modifier = '+';
            else if (lastDigit <= 3) modifier = '-';
        }
    }

    // Display result
    cout << "\nScore: " << fixed << setprecision(1) << score << "%" << endl;
    cout << "Grade: " << grade;
    if (modifier != ' ') cout << modifier;
    cout << " - " << message << endl;

    return 0;
}
