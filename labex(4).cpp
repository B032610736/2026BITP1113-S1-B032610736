/******************************************************************************

                              Online C++ Compiler.
               Code, Compile, Run and Debug C++ program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <iostream>

using namespace std;

int main() {
    double length;
    int type;

    cout << "Enter the rejected length (cm) : ";
    cin >> length;

    if (length > 0) {
        if (length <= 30) {
            type = 1;
        }
        else if (length > 30 && length <= 50) {
            type = 2;
        }
        else if (length > 50 && length <= 70) {
            type = 3;
        }
        else {
            type = 4;
        }

        cout << "Type " << type << endl;

        switch (type) {
            case 1:
                cout << "Approved to export." << endl;
                break;
            case 2:
                cout << "Repair material." << endl;
                break;
            case 3:
                cout << "Open selling." << endl;
                break;
            case 4:
                cout << "Recycle to community." << endl;
                break;
        }
    }
    else {
        cout << "Invalid length." << endl;
    }

    return 0;
}