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
    int n,k;
    string s;
    cin >> n >> k >> s;
    if (n-k < k-1)
    {
        rep(i,n-k)
            cout << "RIGHT" << ln;
        dfor(i,s.length()-1,0)
        {
            cout << "PRINT " << s[i] << ln;
            if (i>0)
                cout << "LEFT" << ln;
        }
    }
    else
    {
        rep(i,k-1)
            cout << "LEFT" << ln;
        rep(i,s.length())
        {
            cout << "PRINT " << s[i] << ln;
            if (i<s.length()-1)
                cout << "RIGHT" << ln;
        }
    }
}
 // End.