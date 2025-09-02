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
  // Global Variables
  // Main Program
 int main()
{
    #define int long long int
    int n,v,c[4000]={0};
    cin >> n >> v;
    for (int i=0; i<n; i++)
    {
        int a,b;
        cin >> a >> b;
        c[a]+=b;
    }
    int ans=0;
    for (int i=1; i<=3010; i++)
    {
        int t=v;
        if (i>1)
        {
            int u=min(t,c[i-1]);
            t-=u;
            c[i-1]-=u;
            ans+=u;
        }
        int u=min(t,c[i]);
        t-=u;
        c[i]-=u;
        ans+=u;
    }
    cout << ans;
}
 // End.