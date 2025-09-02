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
    int n,m,k;
    vector<int> p[10];
    int ans[20000]={0},c[10]={0};
    cin >> n >> m >> k;
    rep(i,n)
    {
        rep(j,m)
        {
            bool t;
            cin >> t;
            if (t) p[j].push_back(i);
        }
    }
    rep(i,k)
    {
        int u,g;
        cin >> u >> g;
        ans[--u]--;
        c[--g]++;
    }
    rep(i,m)
        rep(j,p[i].size())
            ans[p[i][j]]+=c[i];
    rep(i,n)
        cout << ans[i] << " ";
 }
 // End.