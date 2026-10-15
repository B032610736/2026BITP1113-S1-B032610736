/******************************************************************************

                              Online C++ Compiler.
               Code, Compile, Run and Debug C++ program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <iostream>
#include <string>
#include <iomanip>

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

    cout << "\n----------------------------------------------------\n";
    cout << "\t\tSummary\n";
    cout << "\tCake Type : " << cakeType << endl;
    cout << "\tPan Dimension : " << length << " X " << width << endl;
    cout << "----------------------------------------------------\n";
    cout << setw(12) << left << "Type" << setw(20) << "Number of Slices" << setw(10) << "Price" << endl;
    cout << "----------------------------------------------------\n";
    cout << setw(12) << left << "Small Slice" << setw(20) << right << panArea << setw(10) << "RM " << fixed << setprecision(2) << smallPrice << endl;
    cout << setw(12) << left << "Big Slice" << setw(20) << right << bigSlice << setw(10) << "RM " << fixed << setprecision(2) << bigPrice << endl;
    cout << "----------------------------------------------------\n";

    return 0;
}