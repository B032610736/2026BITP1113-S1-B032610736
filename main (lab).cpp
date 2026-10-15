/******************************************************************************

                              Online C++ Compiler.
               Code, Compile, Run and Debug C++ program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <iostream>
#include <cmath>
#include <iomanip>

using namespace std;

int main() {
    double a, b, c, d;

    cout << "Enter value of a : ";
    cin >> a;
    
    cout << "Enter value of b : ";
    cin >> b;
    
    cout << "Enter value of c : ";
    cin >> c;

    d = (-b + sqrt(pow(b, 2) - (4 * a * c))) / (2 * a);

    cout << fixed << setprecision(1);
    cout << "The value of d is : " << d << endl;

    return 0;
}