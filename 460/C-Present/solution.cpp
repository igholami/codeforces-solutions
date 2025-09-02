//#include <GOD>
 #include <iostream>
#include <cmath>
#include <algorithm>
#include <vector>
#include <string>
#include <set>
#include <queue>
#include <map>
#include <stack>
#include <deque>
#include <iomanip>
 using namespace std;
 #define rep(i,a) for(int i=0; i<a; i++)
#define ufor(_i,a,b) for(int _i=a; _i<=b; _i++)
#define dfor(_i,a,b) for(int _i=a; _i>=b; _i--)
#define write cout <<
#define read cin >>
#define ln endl
#define ff first
#define ss second
#define pb push_back
#define vi vector<int>
#define pii pair<int, int>
 typedef long long ll;
  // Global Variables
 const int maxN=1000*1000+100;
ll n,m,w,a[maxN];
 // Global Functions
 ll culcTime(int q)
{
    ll NeedT=0;
    ll now[maxN]={0};
    ll passed=0;
     for (ll i=0; i<n; i++)
    {
        passed+=now[i];
        ll need = q - (a[i] + passed);
        if (need <= 0)
            continue;
        NeedT += need;
        now[i+1] += need;
        now[i+w] -= need;
    }
    return NeedT;
}
 // Main Program
  int main()
{
    cin >> n >> m >> w;
    for (int i=0; i<n; i++)
        cin >> a[i];
    ll l = 1, r = 1000*1000*1000*10, LastSeen = 0;
    while (r > l)
    {
         ll q = (l + r) / 2;
         ll NeedT=culcTime(q);
         if (NeedT == m)
        {
            cout << q;
            return 0;
        }
        if (NeedT < m)
        {
            l = q + 1;
            LastSeen = q;
        }
        if (NeedT > m)
            r = q - 1;
    }
     ll check=culcTime(l);
     if (check <= m)
        cout << l;
    else
        cout << LastSeen;
}
 /*
int main()
{
    ll n,w,m;
    vector<ll> a(0);
    make_heap(a.begin(),a.end(),comp);
    cin >> n >> m >> w;
    for (ll i=0; i<n; i++)
    {
        ll t;
        cin >> t;
        a.push_back(t); push_heap(a.begin(),a.end(),comp);
    }
    for (ll j=0; j<m; j++)
    {
        vector<ll> t;
        for (ll i=0; i<w; i++)
        {
            t.pb(a.front());
            pop_heap(a.begin(),a.end(),comp); a.pop_back();
        }
        for (ll i=0; i<w; i++)
            a.pb(t[i]+1); push_heap(a.begin(),a.end(),comp);
    }
    cout << a.front();
}*/
 // End.