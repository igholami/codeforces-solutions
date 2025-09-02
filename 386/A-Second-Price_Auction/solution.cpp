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
 const int N=1010;
pair<int, int> a[N];
 // Global Functions
  // Main Program
 int main()
{
    int n;
    cin >> n;
     for (int i=0; i<n; i++)
    {
        cin >> a[i].first;
        a[i].second=i+1;
    }
     sort(a, a+n);
    reverse(a, a+n);
     cout << a[0].second << " " << a[1].first;
}
 // End.