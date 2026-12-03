#include <iostream>
using namespace std;

int main() {
    const int GRADE_COUNT = 5;
    char grade[GRADE_COUNT] = { 'A', 'B', 'C', 'D', 'E' };
    int studentCount[GRADE_COUNT];

    for (int i = 0; i < GRADE_COUNT; i++) {
        cout << "Enter number of grade " << grade[i] << " students: ";
        cin >> studentCount[i];
    }

    cout << "\n-----GRAPH: NUMBER OF STUDENTS BASED ON GRADE-----\n";
    for (int i = 0; i < GRADE_COUNT; i++) {
        cout << "Grade " << grade[i] << " | ";
        for (int star = 0; star < studentCount[i]; star++) {
            cout << "* ";
        }
        cout << studentCount[i] << endl;
    }

    return 0;
}
