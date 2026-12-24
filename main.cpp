
#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

int main() {
    // Student details
    const int REGNO = 101;
    const string COLLEGE = "SIMATS Engineering";

    int age = 19;
    float cgpa = 8.5;
    char grade = 'A';
    bool isEnrolled = true;
    string name = "Saravanan";

    // Display student profile
    cout << "========== STUDENT PROFILE ==========" << endl;

    cout << "Name       : " << name << endl;
    cout << "Register No: " << REGNO << endl;
    cout << "College    : " << COLLEGE << endl;
    cout << "Age        : " << age << endl;
    cout << "CGPA       : " << fixed << setprecision(2) << cgpa << endl;
    cout << "Grade      : " << grade << endl;
    cout << "Enrolled   : " << boolalpha << isEnrolled << endl;

    cout << "=====================================" << endl;

    return 0;
}
