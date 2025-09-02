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
    int n;
    cin >> n;
    pii a[100010];
    rep(i,n)
        cin >> a[i].ff >> a[i].ss;
    sort(a,a+n);
    bool flag=0;
    for (int i=0; i<n-1; i++)
        if (a[i].ff<a[i+1].ff && a[i].ss>a[i+1].ss)
            flag=1;
    if (flag)
        cout << "Happy Alex";
    else
        cout << "Poor Alex";
}
 // End.