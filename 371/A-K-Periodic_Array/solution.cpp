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
 const int N=100+10;
 int a[N];
 // Global Functions
  // Main Program
 int main()
{
    int n, k, ans=0;
    cin >> n >> k;
    for (int i=0; i<n; i++)
        cin >> a[i];
    for (int i=0; i<k; i++)
    {
        int t1 = 0 ,t2 = 0;
        for (int j=i; j<n; j+=k)
            if (a[j]==1)
                t1++;
            else
                t2++;
        ans+=min(t1,t2);
    }
    cout << ans;
 }
 // End.