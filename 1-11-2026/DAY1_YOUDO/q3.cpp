//polindorm
#include<iostream>
using namespace std;
int main()
{
    int num,original,reverse=0,digit;
    cout<<"Enter the num: ";
    cin>>num;
    original=num;
    while(num>0)
    {
        digit=num%10;
        num=num/10;
        reverse=reverse*10+digit;
    }
    if(original==reverse)
    {
        cout<<"It's palindrome";
    }
    else{
        cout<<"Not palindrome";
    }
}