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
 const int N=26;
int a[N],b[N];
 // Global Functions
  // Main Program
 int main()
{
    string s;
    cin >> s;
    for (int i=0; i<s.length(); i++)
        a[s[i]-'a']++;
    cin >> s;
    for (int i=0; i<s.length(); i++)
        b[s[i]-'a']++;
    ll ans=0;
    for (int i=0; i<N; i++)
        if (b[i]>0 && a[i]==0)
        {
            cout << -1;
            return 0;
        }
        else
            ans+=min(a[i],b[i]);
    cout << ans;
}
 // End.