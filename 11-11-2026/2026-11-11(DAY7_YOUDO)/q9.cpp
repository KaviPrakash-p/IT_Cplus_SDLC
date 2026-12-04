#include<iostream>
using namespace std;
int main()
{
    int lane =5;
    int total=0;;
    int mark=0;
    for(int i=1;i<=lane;i++)
    {
        mark=i*3;
        cout<<mark<<endl;
    
        total=total+mark;
    }
    cout<<"The total is: "<<total;

}