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
#include <cstdio>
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
 struct mys{
    int q, l, r;
};
 const int maxN=100*1000+10, N=32;
vector<int> in[maxN];
vector<int> out[maxN];
mys a[maxN];
int ans[maxN];
int Num[N]={0};
int x2[N]={1};
int t[maxN][N];
 bool comp(mys a, mys b)
{
    return (a.q<b.q);
}
 int main()
{
    ios::sync_with_stdio();
    int n, m;
    cin >> n >> m;
    for (int i=0; i<m; i++)
    {
        cin >> a[i].l >> a[i].r >> a[i].q;
        a[i].l--, a[i].r;
    }
      sort(a, a+m, comp);
     for (int i=0; i<m; i++)
    {
        in[a[i].l].push_back(i);
        out[a[i].r].push_back(i);
    }
     for (int i=1; i<N; i++)
        x2[i]=x2[i-1]*2;
     for (int i=0; i<n; i++)
    {
        for (int j=0; j<in[i].size(); j++)
        {
            int Or=a[in[i][j]].q;
            for (int i=0; i<N; i++)
            {
                Num[i]+=Or%2;
                Or/=2;
            }
        }
        for (int j=0; j<out[i].size(); j++)
        {
            int Or=a[out[i][j]].q;
            for (int i=0; i<N; i++)
            {
                Num[i]-=Or%2;
                Or/=2;
            }
        }
        int out=0;
        for (int j=0; j<N; j++)
            out+=int(Num[j]>0)*x2[j];
        ans[i]=out;
         for (int j=0; j<N; j++)
            t[i+1][j]=t[i][j]+(Num[j]>0);
     }
      for (int i=0; i<m; i++)
    {
        int l=a[i].l, r=a[i].r;
        int out=0;
        for (int j=0; j<N; j++)
            if (t[r][j]-t[l][j] == r-l)
                out+=x2[j];
        if (out != a[i].q)
        {
            cout << "NO";
            return 0;
        }
    }
    cout << "YES" << endl;
    for (int i=0; i<n; i++)
        cout << ans[i] << " ";
 }