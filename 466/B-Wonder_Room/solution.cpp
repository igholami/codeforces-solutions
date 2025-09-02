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
 ll n,a,b;
bool flag =0;
 // Global Functions
 void ret(ll a, ll b)
{
    cout << a*b << endl;
    if (flag)
        cout << b << " " << a;
    else
        cout << a << " " << b;
}
 // Main Program
 int main()
{
    cin >> n >> a >> b;
    if (a>b)
    {
        swap(a,b);
        flag=1;
    }
    ll s=n*6;
    if (a*b>=s)
    {
        ret(a,b);
        return 0;
    }
    ll maxl=sqrt(s),ans=20000000000,a1=0,b1=0;
    if (sqrt(s)>maxl)
        maxl++;
    for (int i=a; i<=maxl; i++)
    {
        ll j=s/i;
        if (i*j<s)
            j++;
        if (b<=j && i*j<ans)
        {
            ans=i*j;
            a1=i;
            b1=j;
        }
    }
    ret(a1,b1);
}
 // End.