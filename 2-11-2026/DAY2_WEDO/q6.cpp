#include<iostream>
using namespace std;
int main()
{
    int n;
    cin>>n;
    if(n>=100&&n<=999 && n%2==0)
    {
        cout<<"Yes , it three digit even num";   
    }
     else
    {
        cout << "No, not an even three-digit number.";
    }

}