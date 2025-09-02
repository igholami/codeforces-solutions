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
#include <cstdio>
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
 const int N=2*1000+10;
ll a[N];
 // Global Functions
  // Main Program
 int main()
{
    ll n, k, ans=0, m=0;
    cin >> n >> k;
    for (int i=0; i<n; i++)
    {
        ll t;
        cin >> t;
        a[t]++;
        m=max(m,t);
    }
    for (int i=2; i<N && n>0; i++)
    {
        ans+=(n/k)*2;
        if (n%k==0)
            ans--;
        else
            ans++;
        n-=a[i];
    }
    cout << ans+m-1;
}
 // End.