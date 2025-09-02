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
#include <cstdio>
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
 const int N=1000*1000+10;
bool t[N]={1,1};
 // Global Functions
  // Main Program
 int main()
{
    int n;
    cin >> n;
    for (int i=2; i<=sqrt(n); i++)
        if (!t[i])
            for (int j=i*2; j<=n; j+=i)
                t[j]=1;
    for (int i=2; i<=n-2; i++)
        if (t[i] && t[n-i])
        {
            cout << i << " " << n-i;
            return 0;
        }
 }
 // End.