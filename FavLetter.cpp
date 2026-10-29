#include <iostream>

using namespace std;

int main() {
    char favLetter;
    int row, column;

    do {
        cout << "Enter your favourite letter: ";
        cin >> favLetter;

        cout << "Enter the row number (0 to exit): ";
        cin >> row;

        if (row == 0) {
            cout << "Program terminated\n";
            break;
        }

        cout << "Enter the column number (column >= row): ";
        cin >> column;

        while (column < row) {
            cout << "Enter the column number (column >= row): ";
            cin >> column;
        }

        int currentCols = column;
        for (int i = 1; i <= row; i++) {
            for (int j = 1; j <= currentCols; j++) {
                cout << favLetter;
            }
            cout << endl;
            currentCols--;
        }

    } while (row != 0);

    return 0;
}