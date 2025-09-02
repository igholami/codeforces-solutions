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
    char a[15]={'B','C','D','E','F','G','J','K','L','N','P','Q','R','S','Z'};
    string s;
    cin >> s;
    rep(i,s.length())
        rep(j,15)
            if (s[i]==a[j])
            {
                cout << "NO";
                return 0;
            }
    string t=s;
    reverse(t.begin(),t.end());
    if (t==s)
        cout << "YES";
    else
        cout << "NO";
}
 // End.