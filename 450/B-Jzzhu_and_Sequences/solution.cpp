//#inclued <God>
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
    int x,y,n;
    cin >> x >> y >> n;
    int a[6]={x,y,y-x,-x,-y,-y+x};
    --n;
    n%=6;
    while (a[n]<0)
        a[n]+=1000000007;
    while (a[n]>=1000000007)
        a[n]-=1000000007;
    cout << a[n];
}