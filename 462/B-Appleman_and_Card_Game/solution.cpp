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
  // Global Functions
  // Main Program
 int main()
{
    ll n,k,a[26]={0};
    cin >> n >> k;
    string s;
    cin >> s;
    for (int i=0; i<n; i++)
        a[s[i]-'A']++;
    ll ans=0;
    sort(a,a+26);
    for (int i=25; i>=0; i--)
    {
        ll t=min(k,a[i]);
        ans+=t*t;
        k-=t;
    }
    cout << ans;
}
 // End.