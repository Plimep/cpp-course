/*
    Name: Peerapat Pooncharoen
    Lab No: 2
    Question No: 6
    file: students-grades.cpp
    Date: 24/12/2026
*/
#include <iostream>
#include <string>
using namespace std;
// Function prototypes
string input(string prompt);
void readStudentData(int studentID[], double studentScore[], int numStudents);
void assignGrades(const double studentScore[], string studentGrade[], int numStudents);
void printStudentData(const int studentID[], const double studentScore[], const string studentGrade[], int numStudents);

int main() {
    const int MAX_STUDENTS{10};
    //task 1 Declare arrays to store student IDs, scores, and grades
    int studentID[MAX_STUDENTS];
    double studentScore[MAX_STUDENTS];
    string studentGrade[MAX_STUDENTS];
    //task 2 Get the number of students from the user, ensuring it is within the valid range
    // if it is not within the valid range, prompt the user again
    int num;
    while (true) {
        num = stoi(input("Please enter number of students (1-10); "));
        if (0 < num && num <= 10) {
            break;
        } else {
            cout << "Number of students must be in the range of 1 -10" << endl;
        }
    }
    //task 3 Use function to read student data from the user
    readStudentData(studentID, studentScore, num);
    //task 4 Use function to assign grades based on the scores
    assignGrades(studentScore, studentGrade, num);
    //task 5 Use function to print the student data
    printStudentData(studentID, studentScore, studentGrade, num);

    cout << "Goodbye\n" << endl;
    return 0;
}

string input(string prompt) {
    // Function to get input from the user with a prompt message
    // Display the prompt and get input from the user
    // Return the input value as a string
    string value;
    cout << prompt;
    getline(cin, value); // Get the input from the user as a string
    return value;
}
void readStudentData(int studentID[], double studentScore[], int numStudents) {
    // Function to read student data from the user
    // Loop through each student and get their ID and score
    // task 6
    for (int i = 1; i < numStudents + 1; i++) {
        cout << "student " << i << ":" << endl;
        studentID[i] = stoi(input("Enter ID of student: "));
        studentScore[i] = stod(input("Enter score of student: "));
    }
}
void assignGrades(const double studentScore[], string studentGrade[], int numStudents) {
    // Function to assign grades to students based on their scores
    // Loop through each student and assign a grade based on their score
    // task 7
    for (int i = 1; i < numStudents + 1; i++) {
        cout << "student " << i << ":" << endl;
        if (studentScore[i] >= 90) {
            studentGrade[i] = "A";
        } else if (85 <= studentScore[i] && studentScore[i] < 90) {
            studentGrade[i] = "B+";
        } else if (80 <= studentScore[i] && studentScore[i] < 85) {
            studentGrade[i] = "B";
        } else if (75 <= studentScore[i] && studentScore[i] < 80) {
            studentGrade[i] = "C+";
        } else if (70 <= studentScore[i] && studentScore[i] < 75) {
            studentGrade[i] = "C";
        } else if (65 <= studentScore[i] && studentScore[i] < 70) {
            studentGrade[i] = "D+";
        } else if (60 <= studentScore[i] && studentScore[i] < 65) {
            studentGrade[i] = "D";
        } else if (studentScore[i] < 60) {
            studentGrade[i] = "F";
        }
    }
}
void printStudentData(const int studentID[], const double studentScore[], const string studentGrade[], int numStudents) {
    // Function to print student data in a tabular format
    // task 8
    cout << "Student ID    Student Score    Student Grade" << endl;
    for (int i = 1; i < numStudents + 1; i++) {
        cout << studentID[i] << "       " << studentScore[i] << "       " << studentGrade[i] << endl;
    }
}