// tp1 c++.cpp : This file contains the 'main' function. Program execution begins and ends there.
//
#include "DateHeure.h"

int main()
{
    DateHeure d1(23, 15, 13, 29, 4, 2024);
    DateHeure d2(23, 15, 13, 20, 4, 2024);
    Heure h1(10, 30, 15);
    Heure h2(10, 30, 20);
    d1.afficher();
    d2.afficher();
    cout << boolalpha;
    cout<< (h2>h1)<<endl;
    cout << (d2 > d1) << endl;
}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
