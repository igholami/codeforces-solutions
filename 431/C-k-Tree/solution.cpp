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
 ll a[110][2];
int d,k;
 ll req(int n,int flag)
{
    if (n<0)
        return 0;
    if (a[n][flag]!=-1)
        return a[n][flag];
    ll out=0;
    for (int i=1; i<=k; i++)
    {
        int flagp=(flag==1 || i>=d);
        out=(out+req(n-i,flagp))%base;
    }
    a[n][flag]=out;
    return out;
}
 // Main Program
 int main()
{
    int n;
    cin >> n >> k >> d;
    for (int i=1; i<=n; i++)
        a[i][1]=a[i][0]=-1;
    a[0][1]=1;
    a[0][0]=0;
    ll ans=req(n,0);
    cout << ans;
}
 // End.