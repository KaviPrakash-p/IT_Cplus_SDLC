
#include<iostream>
using namespace std;

int main()
{
    int a, b, lcm;

    cout << "Enter first number: ";
    cin >> a;

    cout << "Enter second number: ";
    cin >> b;

    lcm = (a > b) ? a : b;

    for(; ; lcm++)
    {
        if(lcm % a == 0 && lcm % b == 0)
        {
            break;
        }
    }

    cout << "LCM = " << lcm;

    return 0;
}
