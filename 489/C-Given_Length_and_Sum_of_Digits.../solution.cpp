#include <iostream>
#include <algorithm>
#include <cmath>
#include <vector>
 using namespace std;
 typedef long long ll;
 const int N=2*100;
 int a[N];
int b[N];
 int main()
{
    int n;
    cin >> n;
    int s;
    cin >> s;
     if (n==1 && s==0)
    {
        cout << "0 0";
        return 0;
    }
     if (s<1 || s>9*n)
    {
        cout << "-1 -1";
        return 0;
    }
      int a=s-1;
    for (int i=n; i>0; i--)
    {
        if ((i-1)*9 >= a)
        {
            cout << 0+(i==n);
        }
        else
        {
            int x=a%9;
            if (x==0)
                x=9;
            cout << x+(i==n);
            a-=x;
        }
    }
     cout << " ";
     a= s;
    for (int i=0; i<n; i++)
    {
        int x=min(9, a);
        cout << x;
        a-=x;
    }
}