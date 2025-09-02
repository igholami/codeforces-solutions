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
    int c[26];
    string s;
    int k,ans=0;
    cin >> s;
    cin >> k;
    int p=0;
    rep(i,26)
    {
        cin >> c[i];
        p=max(p,c[i]);
    }
    int n=s.length();
    rep(i,n)
        ans+=(i+1)*c[s[i]-'a'];
    ans+=(n+n+k+1)*k/2*p;
    cout << ans;
}
 // End.