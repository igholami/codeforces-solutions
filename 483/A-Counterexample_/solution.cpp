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
  int main()
{
    ll l, r;
    cin >> l >> r;
    if (l%2==0 && r-l>=2)
        cout << l << " " << l+1 << " " << l+2;
    else if (l%2==1 && r-l>=3)
        cout << l+1 << " " << l+2 << " " << l+3;
    else
        cout << -1;
 }