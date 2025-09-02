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
    int n,d,sum=0;
    cin >> n >> d;
    for (int i=0; i<n; i++)
    {
        int t;
        cin >> t;
        sum+=t;
    }
    sum+=(n-1)*10;
    if (sum>d)
        cout << -1;
    else
        cout << (d-sum)/5+(n-1)*2;
 }
 // End.