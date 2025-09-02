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
    queue<int> q;
    int n,m,a[110];
    cin >> n >> m;
    rep(i,n)
        cin >> a[i];
    rep(i,n)
        q.push(i);
    int t;
    while (!q.empty())
    {
        t=q.front();
        a[t]-=m;
        q.pop();
        if (a[t]>0)
            q.push(t);
    }
    cout << t+1;
}