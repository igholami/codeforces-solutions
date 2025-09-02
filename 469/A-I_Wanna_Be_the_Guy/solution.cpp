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
    set<int> a;
    int n,p,q;
    cin >> n;
    cin >> p;
    rep(i,p)
    {
        int t;
        cin >> t;
        a.insert(t);
    }
    cin >> q;
    rep(i,q)
    {
        int t;
        cin >> t;
        a.insert(t);
    }
    if (a.size()==n)
        cout << "I become the guy.";
    else
        cout <<  "Oh, my keyboard!";
}
 // End.