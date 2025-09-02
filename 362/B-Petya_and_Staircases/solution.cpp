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
#include <fstream>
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
 ll ans=1000000000;
 // Global Functions
 const int N=3*1000+10;
 int a[N];
 // Main Program
 int main()
{
     int n, m;
    cin >> n >> m;
    rep(i, m)
        cin >> a[i];
     sort(a, a+m);
     if (a[m-1]==n || a[0]==1)
    {
        cout << "NO";
        return 0;
    }
     for (int i=0; i<m-2; i++)
        if (a[i]+1 == a[i+1] && a[i]+2 == a[i+2])
        {
            cout << "NO";
            return 0;
        }
    cout << "YES";
}
// End.