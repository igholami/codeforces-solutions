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
  // Global Functions
 map<string, pair<int, int> > m;
 // Main Program
 int main()
{
     int n;
    cin >> n;
    rep(i, n)
    {
        string s;
        int t;
        cin >> s >> t;
        m[s].first+=t;
        m[s].second=i+1;
    }
    map<string, pair<int, int> > :: iterator it;
    string ans;
    int x=-1100, t=1000000;
    for (it=m.begin(); it!=m.end(); ++it)
    {
        if (it->second.first > x)
        {
            ans = it->first;
            x = it->second.first;
            t = it->second.second;
        }
        if (it->second.first == x && it->second.second < t)
        {
            ans = it->first;
            x = it->second.first;
            t = it->second.second;
        }
    }
    cout << ans;
}
// End.