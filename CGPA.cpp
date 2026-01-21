#include <iostream>
using namespace std;

int main() {
    int n;
    float grade, sum = 0, cgpa;

    cout << "Enter number of subjects: ";
    cin >> n;

    for(int i = 1; i <= n; i++) {
        cout << "Enter grade point of subject " << i << ": ";
        cin >> grade;
        sum = sum + grade;
    }

    cgpa = sum / n;

    cout << "CGPA = " << cgpa;

    return 0;
}