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
    int n;
    cin >> n;
    string s;
    cin >> s;
    rep(j,n-1)
    {
        string t;
        cin >> t;
        rep(i,t.length())
            if (t[i]!='?' && t[i]!=s[i])
                if (s[i]=='?')
                    s[i]=t[i];
                else
                    s[i]='!';
    }
    rep(i,s.length())
    {
        if (s[i]=='?')
            s[i]='a';
        if (s[i]=='!')
            s[i]='?';
     }
    cout << s;
}
 // End.