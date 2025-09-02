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
    const int n=8;
    string t[n]={"vaporeon", "jolteon", "flareon", "espeon", "umbreon", "leafeon", "glaceon", "sylveon"};
    int l;
    cin >> l;
    string s;
    cin >> s;
    for (int i=0; i<n; i++)
        if (t[i].length()==l)
        {
            bool flag=1;
            for (int j=0; j<l; j++)
                if (s[j]!='.' && s[j]!=t[i][j])
                {
                    flag=0;
                    break;
                }
            if (flag)
            {
                cout << t[i] << ln;
                return 0;
            }
        }
}
 // End.