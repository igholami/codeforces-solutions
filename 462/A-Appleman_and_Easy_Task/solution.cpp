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
    char a[110][110]={0};
    cin >> n;
    for (int i=1; i<=n; i++)
    {
        string s;
        cin >> s;
        for (int j=1; j<=n; j++)
            a[i][j]=s[j-1];
    }
    for (int i=1; i<=n; i++)
        for (int j=1; j<=n; j++)
        {
            int t=0;
            t+=(a[i-1][j]=='o');
            t+=(a[i+1][j]=='o');
            t+=(a[i][j-1]=='o');
            t+=(a[i][j+1]=='o');
            if (t%2!=0)
            {
                cout << "NO";
                return 0;
            }
        }
    cout << "YES";
 }
 // End.