#include <iostream>
#include <string>
#include <iomanip>
using namespace ;
int main() {

//===========================================================
//VARIABLE DECLARATION
//Each variable is a storage box wuth a specific data type.
//===========================================================

string studentName;          //Text- stores the student's name
string course;               //Text- stores the couse (BBIT/BCS)


int score1, score2, score3, score4;  //Whole Numbers- test scores
int totalScore;              //Whole Numbers-sum of scores
int highestscore;            // greatest digit


double average;              //Decimal Number- average score
double percentage;           //Decimal Number- percentage


//=================================================
//CONSTANT DECLARATION
//A constant cannot be changed during program execution.
//=================================================

const int MAX_SCORE = 100; //Maximum possible score per test

//=================================================
//WELCOME BANNER
//cout displays text on screen
//endl moves to a new line
//=================================================


cout <<"============================================" <<endl;
cout <<"STUDENT SCORE CALCULATOR"   <<endl;
cout <<"============================================" <<endl;
cout << endl;

//=================================================
//QUESTION 1: STUDENT NAME
//=================================================

cout <<"Enter student name: ";
getline (cin, studentName); //Reads the full line (including spaces)

//=================================================
//QUESTION 2: COURSE
//=================================================
cout <<"Enter course (BBIT/BCS): ";
getline(cin, course);

//=================================================
//QUESTION 3: TEST SCORES
//cin >> reads numbers and stores them in int variables.
//=================================================



cout <<"Enter score for Test 1: ";
cin >> score1 ;

cout <<"Enter score for Test 2: ";
cin >> score2 ;

cout <<"Enter score for Test 3: ";
cin >> score3 ;

cout <<"Enter score for Test 4: ";
cin >> score4 ;

// // // //
 // If ANY score is less than 0 OR greater than 100, trigger an error
if (score1 < 0 || score1 > 100 || score2 < 0 || score2 > 100 || 
    score3 < 0 || score3 > 100 || score4 < 0 || score4 > 100) {
    
    cout << "ERROR: One or more scores are invalid! Closing program." << endl;
    return 0; // This completely stops the program safely right here
}

// // // //

//=================================================
//CALCULATION 1: TOTAL SCORE
//The + operator adds the three scores
//The = operator assigns the result to the totalScore
//=================================================

totalScore = score1 +score2 +score3 +score4;

//=================================================
//CALCULATION 2: AVERAGE
//The /operator divides totalScore by 3.
//We use 3.0 (double) to get decimal division.
//if we used 3 (int), the result would be truncated.
//=================================================

average = totalScore / 4.0;

//=================================================
//CALCULATION 3: PERCENTAGE 
//Formula: (totalScore / maximumPossible) * 100
//MaximumPossible = 3tests x 100 marks =300
//=================================================

percentage = (totalScore/400.0)* 100;

highestscore = score1;
if (score2 > highestscore) {
   highestscore = score2;
}
   if (score3 > highestscore) {
    highestscore = score3;
   } 
   if (score4 > highestscore) {
   highestscore = score4;
}

// ============================================================
// DISPLAY REPORT CARD
// fixed << setprecision(2) formats decimals to 2 places.
// ============================================================

cout << endl;
cout << "========================================" << endl;
cout << " REPORT CARD" << endl;
cout << "========================================" << endl;
cout << endl;

cout << "Student: " << studentName << endl;
cout << "Course: " << course << endl;
cout << endl;
cout << "Test 1: " << score1 << "/" << MAX_SCORE << endl;
cout << "Test 2: " << score2 << "/" << MAX_SCORE << endl;
cout << "Test 3: " << score3 << "/" << MAX_SCORE << endl;
cout << "Test 4: " << score4 << "/" << MAX_SCORE << endl;
cout << "Highest Score: " << highestscore << endl; 
cout << endl;
cout << "Total: " << totalScore << "/400" << endl;
cout << "Average: " << fixed << setprecision(2) << average << endl;
cout << "Percentage: " << fixed << setprecision(2) << percentage << "%" << endl;
cout << endl;

// Determine pass or fail
if (percentage >= 50) {
cout << "Result: PASS" << endl;
} else {
cout << "Result: FAIL" << endl;
}
cout << "========================================" << endl;

cout << " Total: " << totalScore << endl;

if (totalScore >= 90) {
    cout << "A" << endl;
} else if (totalScore >=80) {
        cout << "B" << endl;
     
} else if (totalScore >= 70) {
            cout << "C" << endl;
    
 }  else if (totalScore >=60) {
            cout << "D" << endl;
        } else {
            cout <<"F" << endl;
}



return 0;
}