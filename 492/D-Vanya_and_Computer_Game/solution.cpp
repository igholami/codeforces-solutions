#include <iostream>
#include <cmath>
#include <cstring>
#include <algorithm>
 using namespace std;
 typedef long long ll;
 const int N=1e7;
 int a[N];
 int main()
{
    ios::sync_with_stdio();
     ll n, x, y;
     cin >> n >> x >> y;
     swap(x, y);
     ll sumx = 0, sumy = 0, Max=0;
    a[0]=0;
    for (int i=1; i<=x+y; i++)
    {
        if (sumx + x < sumy + y)
        {
            sumx += x;
            a[i] = 1;
        }
        else if (sumx + x > sumy + y)
        {
            sumy += y;
            a[i] = 2;
        }
        else
        {
            a[i]=0;
            Max = i+1;
            break;
        }
    }
      for (int i=0; i<n; i++)
    {
        ll t;
        cin >> t;
        int ans = a[t%Max];
        if (ans == 0)
            cout << "Both";
        else if (ans == 1)
            cout << "Vanya";
        else
            cout << "Vova";
        cout << "\n";
    }
   }