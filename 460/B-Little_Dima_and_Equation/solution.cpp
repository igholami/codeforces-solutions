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
  // Global Variables
  // Global Functions
 vector<ll> ans;
 // Main Program
 int main()
{
    ll a,b,c;
    cin >> a >> b >> c;
    for (ll r=1; r<=81; r++)
    {
        ll out=1;
        rep(j,a)
            out*=r;
        out*=b;
        out+=c;
        ll o=out,sum=0;
        while (o>0)
        {
            sum+=o%10;
            o/=10;
        }
        if (sum==r && out>0 && out<1000*1000*1000)
            ans.pb(out);
    }
    sort(ans.begin(),ans.end());
    cout << ans.size() << ln;
    for (ll i=0; i<ans.size(); i++)
        cout << ans[i] << " ";
}
 // End.