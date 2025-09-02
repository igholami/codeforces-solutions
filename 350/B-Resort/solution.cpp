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
 ll ans=1000000000;
 // Global Functions
 const int N=100*1000+10;
 int t[N], p[N], deg[N];
  // Main Program
 int main()
{
    int n;
    cin >> n;
    rep(i, n)
        cin >> t[i];
    rep(i, n)
    {
        cin >> p[i];
        deg[--p[i]]++;
    }
    vector <int> ans;
    rep(i, n)
        if (t[i]==1)
        {
            int v=p[i];
            vector<int> q;
            q.push_back(i);
            while (deg[v]<=1 && v!=-1)
            {
                q.push_back(v);
                v=p[v];
            }
            if (q.size()>ans.size())
                ans=q;
        }
    cout << ans.size() << endl;
    for (int i=ans.size()-1; i>=0; i--)
        cout << ans[i]+1 << " ";
}
// End.