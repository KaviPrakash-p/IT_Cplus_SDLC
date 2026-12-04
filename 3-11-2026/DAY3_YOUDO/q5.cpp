#include<iostream>
using namespace std;

int main()
{
    int n;
    int a = 0, b = 1, c,result,count=0;

    cout << "Enter N: ";
    cin >> n;

    // if(n == 1)
    // {
    //     cout << 0;
    // }
    // else if(n == 2)
    // {
    //     cout << 1;
    // }
    // else
    // {
        for(int i = 1; i <=n; i++)
        {
            cout<<a<<" "<<endl;
            result=a;
            c = a + b;
            a = b;
            b = c;
            count++;
        }

        cout << result<<endl;
        cout << count<<endl;
        
    return 0;
}