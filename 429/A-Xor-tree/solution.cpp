//|||||||||||||||||||||||||
//                       ||
//  In The Name Of GOD   ||
//      By IMAN_GH       ||
//                       ||
//|||||||||||||||||||||||||
 #include <iostream>
#include <cmath>
#include <algorithm>
#include <vector>
#include <string>
#include <set>
#include <queue>
 using namespace std;
 #define rep(i,a) for(int i=0; i<a; i++)
#define ufor(_i,a,b) for(int _i=a; _i<=b; _i++)
#define dfor(_i,a,b) for(int _i=a; _i>=b; _i--)
#define write cout <<
#define read cin >>
#define ln endl
#define a first
#define b second
#define maxn 100010
 typedef long long ll;
 // Global Variables
 vector <int> edge[maxn];
bool f[maxn],l[maxn];
bool visited[maxn];
vector<int> ans;
 void dfs(int a,bool t1,bool t2,bool t)
{
    visited[a]=1;
    if (!t)
    {
        if (t1 && f[a]==l[a])
        {
            ans.push_back(a);
            t1^=1;
        }
        if (!t1 && f[a]!=l[a])
        {
            t1^=1;
            ans.push_back(a);
        }
    }
    else
    {
        if (t2 && f[a]==l[a])
        {
            ans.push_back(a);
            t2^=1;
        }
        if (!t2 && f[a]!=l[a])
        {
            t2^=1;
            ans.push_back(a);
        }
    }
    for (int i=0; i<edge[a].size(); i++)
        if (!visited[edge[a][i]])
            dfs(edge[a][i],t1,t2,t^1);
}
  // Main Program
 int main()
{
    int n;
    read n;
    for (int i=0; i<n-1; i++)
    {
        int x,y;
        read x >> y;
        edge[--x].push_back(--y);
        edge[y].push_back(x);
    }
    for (int i=0; i<n; i++)
        read f[i];
    for (int i=0; i<n; i++)
        read l[i];
    dfs(0,0,0,0);
    cout << ans.size() << ln;
    for (int i=0; i<ans.size(); i++)
        cout << ans[i]+1 << ln;
}
 // End.