#include<iostream>
#include<cmath>
using namespace std;
int main()
{
    double P = 2000, R = 4.5, T = 3;
    double amount, compound_interest;
    amount = P * pow((1 + R / 100), T);
    compound_interest = amount - P;
    cout << "Compound Interest = " << compound_interest;
}