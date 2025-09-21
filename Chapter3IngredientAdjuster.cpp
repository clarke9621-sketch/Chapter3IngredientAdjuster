/*
Program: Chapter 3 Exercise: Ingredient Adjuster
Programmer: Benjamin Clarke
Date: 09/21/2025
Project requirements:
A cookie recipe [calls for the following ingredients:
-1.5 cups of sugar
-1 cup of butter
-2.75 cups of flour
The recipe produces 48 cookies with this amount of ingredients. Write a programe that ask the user how many cookies he or she wants to make, then displays the number of cups each ingredient needed for the specified number of cookies.
*/

#include <iostream>
using namespace std;

int main()
{
    float ramount, rsugar, rbutter, rflour, namount, nsugar, nbutter, nflour, cfactor;
    ramount = 48;
    rsugar = 1.5;
    rbutter = 1;
    rflour = 2.75;

    cout << "How many cookies would you like to make? " << endl;
    cin >> namount;

    cfactor = (namount / ramount);
    nsugar = cfactor * rsugar;
    nbutter = cfactor * rbutter;
    nflour = cfactor * rflour;

    cout << "Cups of sugar needed for " << namount << " cookies: " << nsugar << "\n";
    cout << "Cups of butter needed for " << namount << " cookies: " << nbutter << "\n";
    cout << "Cups of flour needed for " << namount << " cookies: " << nflour << "\n";

}
