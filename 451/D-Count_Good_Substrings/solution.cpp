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
    string s;
    cin >> s;
    int n=s.length();
    s=" "+s;
    int a[100010][2]={0},b[100010][2]={0};
    for (int i=1; i<=n; i++)
    {
        a[i][1]=a[i-1][0];
        a[i][0]=a[i-1][1]+(s[i]=='a');
         b[i][1]=b[i-1][0];
        b[i][0]=b[i-1][1]+(s[i]=='b');
    }
    ll ans0=0,ans1=0;
    for (int i=1; i<=n; i++)
    {
        if (s[i]=='a')
        {
            ans0+=a[i][1];
            ans1+=a[i][0];
        }
        else
        {
            ans0+=b[i][1];
            ans1+=b[i][0];
        }
    }
    cout << ans0 << " " << ans1;
}
 // End.