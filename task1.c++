#include <iostream>
using namespace std;

int main() {
    int n;
    float totalCredits = 0, totalGradePoints = 0;

    cout << "Enter number of courses: ";
    cin >> n;

    for (int i = 1; i <= n; i++) {
        float gradePoint, credit;

        cout << "\nCourse " << i << endl;
        cout << "Enter Grade Point: ";
        cin >> gradePoint;

        cout << "Enter Credit Hours: ";
        cin >> credit;

        totalGradePoints += gradePoint * credit;
        totalCredits += credit;
    }

    float GPA = totalGradePoints / totalCredits;

    cout << "\nTotal Credits = " << totalCredits;
    cout << "\nGPA / CGPA = " << GPA << endl;

    return 0;
}