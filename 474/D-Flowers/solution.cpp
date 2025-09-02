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
 const long long  N=100*1000+1;
const long long  base=1000000007;
ll DP[N];
ll k;
 ll dp(ll f)
{
    if (DP[f]!=-1)
        return DP[f];
    ll out=0;
    out=(out+dp(f-1))%base;
    if (f>=k)
        out=(out+dp(f-k))%base;
    return DP[f]=out%base;
}
 int main()
{
    ll n;
    fill (DP, DP+N, -1);
    DP[0]=1;
    cin >> n >> k;
    for (int i=1; i<N; i++)
        dp(i);
    //DP[0]=0;
    for (int i=1; i<N; i++)
        DP[i]=(DP[i]+DP[i-1])%base;
    for (int i=0; i<n; i++)
    {
        ll a, b;
        cin >> a >> b;
        ll out=(DP[b]-DP[a-1])%base;
        if (out<0)
            out+=base;
        cout << out << endl;
    }
}