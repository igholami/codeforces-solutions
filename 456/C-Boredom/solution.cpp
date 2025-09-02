//#include <GOD>
 #include <iostream>
#include <cmath>
#include <algorithm>
#include <vector>
#include <map>
 #define ll long long
 using namespace std;
 const int N=100*1000+10;
 ll a[N],f[N];
  int main()
{
    ll n;
    cin >> n;
    for (ll i=0; i<n; i++)
    {
        ll t;
        cin >> t;
        a[t]++;
    }
    f[0]=0;
    f[1]=a[1];
    f[2]=max(a[2]*2, a[1]);
    f[3]=max(a[3]*3+a[1], a[2]*2);
    for (ll i=4; i<N; i++)
        f[i]=max( a[i]*i + f[i-2] , a[i-1]*(i-1) + f[i-3]);
    cout << f[N-1];
}