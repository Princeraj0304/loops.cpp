#include <iostream>
using namespace std;

int main()
{
    cout<<"Enter number of fibo digits ";
    int n;
    cin>>n;
    int a=0;
    int b=1;
    int nextnum;

    cout<<a<<" "<<b<<" ";

    for (int i = 1; i <= n ;i++)
    {
        nextnum=a+b;
        a=b;
        b=nextnum;
        cout<<nextnum<<" ";
    }
    

    return 0;
}