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
#define ln endl
#define ff first
#define ss second
#define pb push_back
#define vi vector<int>
#define pii pair<int, int>
 typedef long long ll;
 //Hacked
 ll base=1000000007;
   int main()
{
    ll a,b;
    cin >> a >> b;
    ll sum=0;
    ll out=0;
    if (a%2==0)
        out=(a/2)*(a+1)%base;
    else
        out=a*((a+1)/2)%base;
    out=out*b%base;
    for (ll i=1; i<b; i++)
    {
        sum=(sum+out*i+a*i)%base;
    }
    cout << sum%base;
 }