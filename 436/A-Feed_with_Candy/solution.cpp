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
#define n1 first
#define n2 second
 typedef long long ll;
 // Global Variables
 const int N=2*1000+10;
int t[N], h[N], m[N];
  int solve(int n, int T, int E)
{
    int out=0;
     bool flag=1;
    bool mark[N]={0};
     while (flag)
    {
        flag=0;
         int mass=0;
        int element=0;
         for (int i=0; i<n; i++)
            if (!mark[i] && t[i]==T && h[i]<=E && m[i]>mass)
            {
                mass=m[i];
                element=i;
            }
         if (mass!=0)
        {
            flag=1;
            E+=m[element];
            mark[element]=1;
            T=-T+1;
            out++;
        }
    }
     return out;
 }
 // Main Program
 int main()
{
    int n, Energy;
     cin >> n >> Energy;
     for (int i=0; i<n; i++)
        cin >> t[i] >> h[i] >> m[i];
     int ans1=solve(n, 0, Energy);
    int ans2=solve(n, 1, Energy);
     cout << max(ans1,ans2);
}
 // End.