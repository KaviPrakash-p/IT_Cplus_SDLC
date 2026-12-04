#include<iostream>
using namespace std;
int main()
{
    int time;
    cin>>time;
    double salary=20000;
    double bonus;
    double bonusper;
    if(time>10)
    {
        bonusper=15;
    }
    else if(time>=5&&time<=10)
    {
        bonusper=10;
    }
    else
    {
        bonusper=6;
    }
    bonus=salary*(bonusper/100);
    cout<<bonus;
}