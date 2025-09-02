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
 const int maxN=2*1000+10;
const long long base=1e9+7;
 vector <ll> a[maxN];
ll dp[maxN][maxN];
 ll DP(int k, int n)
{
    if (dp[k][n]!=-1)
        return dp[k][n];
    ll out=0;
    for (int i=0; i<a[n].size(); i++)
        out=(out+DP(k-1, a[n][i]))%base;
    return dp[k][n]=out;
}
 int main()
{
    for (int i=1; i<maxN; i++)
        fill(dp[i], dp[i]+maxN, -1);
    fill(dp[0], dp[0]+maxN, 1);
    int n, k;
    cin >> n >> k;
    for (ll i=1; i<=n; i++)
        for (ll j=i; j<=n; j+=i)
            a[i].push_back(j);
    ll ans=0;
    for (int i=1; i<=n; i++)
        ans=(ans+DP(k-1, i))%base;
    cout << ans;
}
// End.