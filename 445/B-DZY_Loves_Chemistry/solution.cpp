//#inclued <God>
#include <iostream>
#include <cmath>
#include <algorithm>
#include <vector>
#include <string>
#include <set>
#include <queue>
#include <list>
#include <map>
#include <bitset>
#include <stack>
 using namespace std;
 #define rep(i,a) for(int i=0; i<a; i++)
#define ufor(_i,a,b) for(int _i=a; _i<=b; _i++)
#define dfor(_i,a,b) for(int _i=a; _i>=b; _i--)
#define write cout <<
#define read cin >>
#define ln endl
#define a first
#define b second
#define base 1000000007
 typedef long long ll;
 // Global Variables
 bool a[60][60],t[60];
ll ans=1,out=1;
int n,m;
  void rec(int v)
{
    t[v]=1;
    for (int i=0 ;i<n; i++)
        if (!t[i] && a[v][i])
            out*=2,rec(i);
    ans=max(ans,out);
}
   // Main Program
 int main()
{
    cin >> n >> m;
    for (int i=0; i<m; i++)
    {
        int x,y;
        cin >> x >> y;
        --x,--y;
        a[x][y]=1;
        a[y][x]=1;
    }
    for (int i=0; i<n; i++)
        rec(i);
    cout << ans;
}
 // End.