#include <iostream>
#include <cmath>
#include <algorithm>
#include <cstring>
 using namespace std;
 typedef long long ll;
  const int N = 2 * 1e5 + 100;
 ll a[N], b[N];
ll n, m;
ll suma, sumb, la, lb;
  int main()
{
    int r;
    cin >> r;
     for (int i=0; i<r; i++)
    {
        ll t;
        cin >> t;
        if (t<0)
            b[m] = -t, m++, sumb += -t, la = i;
        else
            a[n] = t, n++, suma += t, lb = i;
    }
     if (suma > sumb)
    {
        cout << "first";
        return 0;
    }
     if (suma < sumb)
    {
        cout << "second";
        return 0;
    }
     for (int i=0; i<min(n, m); i++)
        if (a[i] > b[i])
        {
            cout << "first";
            return 0;
        }
        else if (b[i] > a[i])
        {
            cout << "second";
            return 0;
        }
    if (n>m || la < lb)
        cout << "first";
    else
        cout << "second";
}