#include <iostream>
using namespace std;

void getInput(int& population, int& births, int& deaths, int& years);
void displayPopulation(int population, int births, int deaths, int years);

int main() {
    int population, births, deaths, years;

    getInput(population, births, deaths, years);
    displayPopulation(population, births, deaths, years);

    return 0;
}

void getInput(int& population, int& births, int& deaths, int& years) {
    do {
        cout << "Enter size of a population (Minimum 2): ";
        cin >> population;
        if (population < 2) {
            cout << "Invalid Population." << endl;
        }
    } while (population < 2);

    cout << "Enter approximate number of births (Annually): ";
    cin >> births;

    cout << "Enter approximate number of deaths (Annually): ";
    cin >> deaths;

    do {
        cout << "Enter number of projected years (Minimum 1): ";
        cin >> years;
        if (years < 1) {
            cout << "Invalid Year." << endl;
        }
    } while (years < 1);
}

void displayPopulation(int population, int births, int deaths, int years) {
    double currentPop = static_cast<double>(population);

    for (int year = 1; year <= years; year++) {
        double birthRate = static_cast<double>(births) / currentPop;
        double deathRate = static_cast<double>(deaths) / currentPop;
        currentPop = currentPop * (1 + birthRate) * (1 - deathRate);

        cout << "Projected population for Year " << year << " is " << static_cast<int>(currentPop) << endl;
    }
}