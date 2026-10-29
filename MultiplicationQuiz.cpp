#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

int main() {
    int number1, number2, userAnswer, actualAnswer;
    char choice; 

    do {
     
        srand(time(0)); 

        number1 = rand() % 10 + 1;
        number2 = rand() % 10 + 1;

        
        int count = 0; 

            do {
                cout << "What is the answer of " << number1 << " X " << number2 << "?: ";
                cin >> userAnswer;

                actualAnswer = number1 * number2;

                if (userAnswer == actualAnswer) {
                    cout << "Congratulation\n";
                    break; 
                }
                else {
                    cout << "That's not the answer.\n";
                        count++;
                }

                if (count == 2) {
                    cout << "The correct answer is " << actualAnswer << endl; 
                }

            } while (count < 2);

        cout << "\nDo you want to continue? (Y/N): "; 
            cin >> choice;
        cout << endl;

    } while (choice == 'Y' || choice == 'y');

    return 0;
}