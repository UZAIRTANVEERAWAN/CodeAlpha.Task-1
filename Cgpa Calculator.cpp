#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

float getGPA(float marks) {
    if (marks >= 85) return 4.0;
    else if (marks >= 80) return 3.7;
    else if (marks >= 75) return 3.3;
    else if (marks >= 70) return 3.0;
    else if (marks >= 65) return 2.7;
    else if (marks >= 60) return 2.3;
    else if (marks >= 50) return 2.0;
    else return 0.0;
}

string getGrade(float marks) {
    if (marks >= 85) return "A+";
    else if (marks >= 80) return "A";
    else if (marks >= 75) return "B+";
    else if (marks >= 70) return "B";
    else if (marks >= 65) return "C+";
    else if (marks >= 60) return "C";
    else if (marks >= 50) return "D";
    else return "F";
}

int main() {
    int numCourses;
    string courseNames[50], courseGrades[50];
    float gpas[50], credits[50], marks[50];
    float totalCredits = 0.0, totalGradePoints = 0.0;

    cout << "\n========== CGPA CALCULATOR ==========";
    cout << "\nEnter number of courses: ";
    cin >> numCourses;

    for (int i = 0; i < numCourses; i++) {
        cin.ignore();
        cout << "\n========== COURSE " << i + 1 << " DETAILS ==========";
        cout << "\nEnter course title: ";
        getline(cin, courseNames[i]);

        string isLab;
        cout << "Is this a lab course? (yes/no): ";
        getline(cin, isLab);

        int numQuizzes, numAssignments;
        float quizSum = 0, assignSum = 0, mid = 0, finalTheory = 0, labMid = 0, labFinal = 0;

        cout << "\n--- QUIZZES (Each out of 10) ---";
        cout << "\nEnter number of quizzes: ";
        cin >> numQuizzes;
        for (int q = 1; q <= numQuizzes; q++) {
            float quizMark;
            cout << "Quiz " << q << " marks: ";
            cin >> quizMark;
            quizSum += quizMark;
        }

        cout << "\n--- ASSIGNMENTS (Each out of 10) ---";
        cout << "\nEnter number of assignments: ";
        cin >> numAssignments;
        for (int a = 1; a <= numAssignments; a++) {
            float assignMark;
            cout << "Assignment " << a << " marks: ";
            cin >> assignMark;
            assignSum += assignMark;
        }

        cout << "\n--- THEORY EXAMS ---";
        cout << "Midterm (out of 25): ";
        cin >> mid;
        cout << "Final Exam (out of 38): ";
        cin >> finalTheory;

        if (isLab == "yes" || isLab == "Yes") {
            cout << "\n--- LAB EXAMS ---";
            cout << "Lab Midterm (out of 6.25): ";
            cin >> labMid;
            cout << "Lab Final (out of 6.25): ";
            cin >> labFinal;
        }

        float totalQuizScore = (quizSum / (numQuizzes * 10.0)) * 15.0;
        float totalAssignScore = (assignSum / (numAssignments * 10.0)) * 10.0;
        float totalLabMid = (labMid / 6.25) * 6.25;
        float totalLabFinal = (labFinal / 6.25) * 6.25;

        float normalizedScore = totalQuizScore + totalAssignScore + mid + finalTheory + totalLabMid + totalLabFinal;

        cout << "\nEnter Credit Hours: ";
        cin >> credits[i];

        marks[i] = normalizedScore;
        gpas[i] = getGPA(normalizedScore);
        courseGrades[i] = getGrade(normalizedScore);
        totalCredits += credits[i];
        totalGradePoints += gpas[i] * credits[i];
    }

    float cgpa = (totalCredits == 0) ? 0.0 : totalGradePoints / totalCredits;

    cout << "\n\n=============== SEMESTER RESULT ===============\n";
    cout << left << setw(25) << "Course"
         << setw(15) << "Total Marks"
         << setw(6) << "GPA"
         << setw(7) << "Grade"
         << setw(13) << "Credit Hours\n";
    cout << "-------------------------------------------------------------\n";

    for (int i = 0; i < numCourses; i++) {
        cout << left << setw(25) << courseNames[i]
             << setw(15) << fixed << setprecision(2) << marks[i]
             << setw(6) << gpas[i]
             << setw(7) << courseGrades[i]
             << setw(13) << credits[i] << "\n";
    }

    cout << "-------------------------------------------------------------\n";
    cout << right << setw(41) << "Total Credit Hours: " << fixed << setprecision(1) << totalCredits << "\n";
    cout << right << setw(41) << "Total Grade Points: " << fixed << setprecision(2) << totalGradePoints << "\n";
    cout << right << setw(41) << "Final CGPA        : " << fixed << setprecision(2) << cgpa << "\n";
    cout << "=============================================================\n";

    return 0;
}

