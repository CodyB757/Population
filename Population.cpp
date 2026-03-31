/*
File Name: Population
Programmer: Cody Blake
Due Date: 4/5/26
Requirements:
This program asks the user for: Starting number of organisms, 
average daily population increase (percentage), and the 
number of days the population will grow

The program will make sure the input is correct and then use a loop
to display the population size for each day.

A.Make variables : start, increase, days, rate, population
1. Use double for all variables except days(int).
2. Ask the user to enter start, increase, and days.

B.Validate input.
1. While start < 2 :
    Ask again for start.
    2. While increase < 0 :
    Ask again for increase.
    3. While days < 1 :
    Ask again for days.

    C.Convert increase into decimal.
    1. rate = increase / 100

    D.Set population equal to start.
    1. population = start

    E.Use a loop to show population for each day.
    1. For day = 1 to days :
a.Display day and population.
b.population = population + (population * rate)

*/

#include <iostream>
using namespace std;

int main() {
    double start, dailyIncrease, population;
    int days;

    cout << "Enter the starting number of organisms: ";
    cin >> start;
    while (start < 2) {
        cout << "Invalid. The starting population must be at least 2. Try again: ";
        cin >> start;
    }

    cout << "Enter the average daily population increase (as a percentage): ";
    cin >> dailyIncrease;
    while (dailyIncrease < 0) {
        cout << "Invalid. Increase the percentage it cannot be negative. Try again: ";
        cin >> dailyIncrease;
    }

    cout << "Enter the number of days they will multiply: ";
    cin >> days;
    while (days < 1) {
        cout << "Invalid. The number of days must be at least 1. Try again: ";
        cin >> days;
    }

    double rate = dailyIncrease / 100.0;

    population = start;

    cout << "\nDay\tPopulation\n";
    cout << "---------------------\n";

    for (int day = 1; day <= days; day++) {
        cout << day << "\t" << population << endl;
        population += population * rate; 
    }

    return 0;
}
