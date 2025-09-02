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
 const int N=100+10;
 int a[N];
  int main()
{
    int n, ans=0;
    cin >> n;
    stack<int> s;
    s.push(0);
    for (int i=0; i<n; i++)
    {
        int t;
        cin >> t;
        if (t!=s.top())
            ans++;
        s.push(t);
    }
    cout << ans;
 }
// End.