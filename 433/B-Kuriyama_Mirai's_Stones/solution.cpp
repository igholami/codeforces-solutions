// #include <GOD>
#include <iostream>
#include <cmath>
#include <algorithm>
#include <vector>
#include <string>
#include <set>
#include <queue>
#include <list>
#include <map>
#include <bitset>
#include <stack>
 using namespace std;
 #define rep(i,a) for(int i=0; i<a; i++)
#define ufor(_i,a,b) for(int _i=a; _i<=b; _i++)
#define dfor(_i,a,b) for(int _i=a; _i>=b; _i--)
#define write cout <<
#define read cin >>
#define ln endl
#define a first
#define b second
 typedef long long ll;
 // Global Variables
  // Main Program
 int main()
{
    ll n,a[100010]={0},b[100010]={0};
    cin >> n;
    for (int i=1; i<=n; i++)
    {
        cin >> a[i];
        b[i]=a[i];
    }
    sort(b+1,b+1+n);
    for (int i=2; i<=n; i++)
    {
        a[i]+=a[i-1];
        b[i]+=b[i-1];
    }
    int m;
    cin >> m;
    rep(u,m)
    {
        int t,x,y;
        cin >> t >> x >> y;
        if (t==1)
            cout << a[y]-a[x-1];
        else
            cout << b[y]-b[x-1];
        cout << endl;
    }
 }
 // End.