#include <bits/stdc++.h>
using namespace std;

int main() {
    int marks = 0;
    cin >> marks;
    if (marks >= 90) {
        cout << "Grade: A" << "\n";
    } else if (marks >= 80) {
        cout << "Grade: B" << "\n";
    } else if (marks >= 70) {
        cout << "Grade: C" << "\n";
    } else if (marks >= 60) {
        cout << "Grade: D" << "\n";
    } else {
        cout << "Grade: F" << "\n";
    }   

    return 0;
}
