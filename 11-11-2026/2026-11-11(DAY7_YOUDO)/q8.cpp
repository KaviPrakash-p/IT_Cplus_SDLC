#include <iostream>
using namespace std;

int main()
{
    int number = 4026;
    int sum = 0;
    int digit;
    do
    {
        digit = number % 10;
        sum = sum + digit;
        number = number / 10;
    } while(number > 0);
    cout << "Digit sum = " << sum;

}
