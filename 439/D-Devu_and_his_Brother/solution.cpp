// #include <GOD>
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
 typedef long long ll;
 // Global Variables
  // Main Program
 int main()
{
    int n,m,a[100010],b[100010];
    vector<pair<int,int> > x,y;
    cin >> n >> m;
    for (int i=0; i<n; i++)
        cin >> a[i];
    for (int i=0; i<m; i++)
        cin >> b[i];
    sort(a,a+n);
    sort(b,b+m);
    int A=a[0];
    int B=b[m-1];
    y.push_back({1,A});
    int t=0;
    for (int i=0; i<n; i++)
    {
        if (a[i]!=t)
        {
            x.push_back({1,a[i]});
            t=a[i];
        }
        else
            x[x.size()-1].first++;
    }
    x.push_back({1,B});
    t=0;
    for (int i=0; i<m; i++)
    {
        if (b[i]!=t)
        {
            y.push_back({1,b[i]});
            t=b[i];
        }
        else
            y[y.size()-1].first++;
    }
  /*  for (int i=0; i<x.size(); i++)
        cout << x[i].first << " " << x[i].second << ln;
    cout << ln;
    for (int i=0; i<y.size(); i++)
        cout << y[i].first << " " << y[i].second << ln;*/
    ll pA=0;
    ll pB=y.size()-1;
    ll tA=x[0].first;
    ll tB=y[pB].first;
    ll ans=0;
    while (A<B)
    {
        if (tA<tB)
        {
            ans+=tA*min((x[pA+1].second-x[pA].second),(B-A));
            pA++;
            A=x[pA].second;
            tA+=x[pA].first;
        }
        else
        {
            ans+=tB*min((y[pB].second-y[pB-1].second),(B-A));
            pB--;
            B=y[pB].second;
            tB+=y[pB].first;
        }
    }
    cout << ans;
}
 // End.