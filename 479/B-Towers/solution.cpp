#include <iostream>
using namespace std;
int main()
{
    int n,k,ekh,x[100], Counter=0, mabda[1000], maghsad[1000];
    cin>>n>>k;
     for(int i=0 ; i<n ; i++)
        cin>> x[i];
      for(int i=1 ; i<=k ; i++)
    {
         int mn=0;
        int mx=0;
         for(int j = 1; j < n; j++)
        {
            if(x[j] > x[mx])
                mx=j;
             if(x[j] < x[mn])
                mn=j;
        }
         if(x[mx]-x[mn]>1)
        {
            x[mx]--;
            x[mn]++;
            mabda[Counter]=mx;
            maghsad[Counter]=mn;
            Counter++;
        }
        else
            break;
     }
      int mn=0;
    int mx=0;
     for(int j = 1; j < n; j++)
    {
        if(x[j] > x[mx])
            mx=j;
         if(x[j] < x[mn])
            mn=j;
    }
     cout << x[mx]-x[mn] << " " << Counter << endl;
    for (int i=0; i<Counter; i++)
        cout << mabda[i]+1 << " " << maghsad[i] +1<< endl;
}