/******************************************************************************

                              Online C++ Compiler.
               Code, Compile, Run and Debug C++ program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <iostream>
#include <string>

using namespace std;

int main() {
    string cakeType;
    int length, width, panArea, bigSlice;
    double smallPrice, bigPrice;

    cout << "Enter cake type : ";
    getline(cin, cakeType);
    
    cout << "Enter length of pan : ";
    cin >> length;
    
    cout << "Enter width of pan : ";
    cin >> width;

    panArea = length * width;
    bigSlice = panArea / 4;
    smallPrice = panArea * 0.5;
    bigPrice = bigSlice * 0.9;

    cout << "A " << length << " X " << width << " pan can hold " << panArea << " small " << cakeType << " or " << bigSlice << " large " << cakeType << endl;
    cout << "The price for a pan of small " << cakeType << " is RM " << smallPrice << endl;
    cout << "The price for a pan of big " << cakeType << " is RM " << bigPrice << endl;

    return 0;
}