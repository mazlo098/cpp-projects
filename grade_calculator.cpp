#include <iostream>
using namespace std;

int main() {
    string name;
    cout << "Enter student name: ";
    getline(cin, name);

    int n;
    cout << "Enter number of subjects: ";
    cin >> n;

    int marks[n];
    int total = 0;
    for (int i = 0; i < n; i++) {
        cout << "Enter marks for subject " << i+1 << ": ";
        cin >> marks[i];
        total += marks[i];
    }

    double average = total / double(n);
    char grade;

    if (average >= 80) grade = 'A';
    else if (average >= 70) grade = 'B';
    else if (average >= 60) grade = 'C';
    else if (average >= 50) grade = 'D';
    else grade = 'F';

    cout << "\nStudent: " << name << endl;
    cout << "Total Marks: " << total << endl;
    cout << "Average: " << average << endl;
    cout << "Grade: " << grade << endl;

    return 0;
}