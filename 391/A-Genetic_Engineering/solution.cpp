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
 const int N=110;
bool t[N];
 // Global Functions
  // Main Program
 int main()
{
    string s;
    cin >> s;
    int n=s.length(), ans=0;
    s += 'Q';
    int i=0;
    while(i<n)
    {
        int t=1;
        while(s[i]==s[i+1])
            t++,i++;
        i++;
        if (t%2==0)
            ans++;
    }
    cout << ans;
}
 // End.