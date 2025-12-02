#include <iostream>
using namespace std;

int main() {
    const int students = 2;
    const int subjects = 5;
    float grades[students][subjects];


    for (int i = 0; i < students; i++) {
        cout << "Enter 5 grades for student " << i + 1 << ": ";
        for (int j = 0; j < subjects; j++) {
            cin >> grades[i][j];
        }
    }

    cout << "\nSum of each student’s grades:\n";
    for (int i = 0; i < students; i++) {
        float sum = 0;
        for (int j = 0; j < subjects; j++) {
            sum += grades[i][j];
        }
        cout << "Student " << i + 1 << ": " << sum << endl;
    }

    cout << "\nAverage of each subject’s grades:\n";
    for (int j = 0; j < subjects; j++) {
        float total = 0;
        for (int i = 0; i < students; i++) {
            total += grades[i][j];
        }
        cout << "Subject " << j + 1 << ": " << total / students << endl;
    }

    return 0;
}
