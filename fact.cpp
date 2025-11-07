#include <iostream>
using namespace std;

  int fact(int n){
        int temp=1;
        for (int i = 1; i <= n; i++)
        {
            temp=temp*i;
        }

        return temp;
        
    }

    int nCr(int n,int r){
         int ans=(fact(n))/(fact(r)*fact(n-r));
         return ans;
    }

int main()
{
    int n;
   cout<<"Enter the value of n";
   cin>>n;

   int r;
   cout<<"Enter the value of r ";
   cin>>r;

   cout<<nCr(n,r);
  
    return 0;
}