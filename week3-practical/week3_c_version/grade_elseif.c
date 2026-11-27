// ========================================================
// PROGRAM 2: GRADE USING ELSE-IF CHAIN (C VERSION)
// Demonstrates multi-way selection

// ========================================================
#include <stdio.h>
int main () {
    // Declare a variable to store the student's score
    int score;
    // Declare a variable to store the grade
    char grade;
    //Prompt use for an input
    printf("Enter score(0-100)\n");
    // Read the score from the user
    scanf("%d",&score);
    // Determine the grade using an else-if chain
    if (score >= 90) {
        //score 90-100 gets an A
        grade = 'A';
    } else if (score >=80) {
        //score 80-89 gets a B
        grade = 'B';
    } else if (score >= 70) {
       //score 70-79 gets a C 
        grade = 'C';
    } else if (score >= 60) {
        // Score 60-69 gets a D
        grade = 'D';
     } else {
        // Score below 60 gets an F
            grade = 'F';
        }
    
// Display the final grade
// %c is the format specifier for a single character
    printf("Grade: %c\n",grade);
    return 0;
}