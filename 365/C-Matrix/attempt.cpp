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
    ll t[4005]={0},ans=0;
    string s;
    ll a;
    cin >> a;
    cin >> s;
    int n=s.length();
    for (int i=1; i<=n; i++)
        t[i]=t[i-1]+s[i-1]-48;
    for (int l1=1; l1<=n; l1++)
        for (int r1=l1; r1<=n; r1++)
        {
            int sum2=(t[r1]-t[l1-1]);
            if (!(a%sum2==0))
                continue;
            for (int l2=l1; l2<=n; l2++)
                for (int r2=max(r1,l2); r2<=n; r2++)
                {
                    ll sum=(t[r1]-t[l1-1])*(t[r2]-t[l2-1]);
                    if (sum==a)
                    {
                        ans++;
                        if (r1!=r2 || l1!=l2)
                            ans++;
                    }
                }
        }
    cout << ans;
}
 // End.