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
    ll n,a[200050];
    cin >> n;
    rep(i,n)
        cin >> a[i];
    ll maxe=a[0],mine=a[0];
    rep(i,n)
    {
        if (a[i]>maxe)
            maxe=a[i];
        if (a[i]<mine)
            mine=a[i];
    }
    cout << maxe-mine << " ";
    ll l=0,r=0;
    rep(i,n)
    {
        if (a[i]==mine)
            l++;
        if (a[i]==maxe)
            r++;
    }
    if (maxe==mine)
        cout << (n*(n-1))/2;
    else
        cout << l*r;
}
 // End.