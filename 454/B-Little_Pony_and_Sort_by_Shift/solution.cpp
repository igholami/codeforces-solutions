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
  /*double pow(double a,int b)
{
    if (a==0)
        return 0;
    if (b==0)
        return 1.00;
    if (b==1)
        return a;
    double x=pow(a,b/2);
    if (b%2==0)
        return x*x;
    else
        return x*x*a;
}*/
  // Global Functions
  // Main Program
 int main()
{
    int n,a[100010];
    cin >> n;
    for (int i=0; i<n; i++)
        cin >> a[i];
    a[n]=0;
    int mine=n;
    for (int i=1; i<n; i++)
        if (a[i]<a[i-1])
            mine=i;
    int e=mine;
    int pre=a[mine];
    bool flag=1;
    for (int i=1; i<n; i++)
    {
        mine++;
        if (mine>=n)
            mine=0;
        if (a[mine]<pre)
            flag=0;
        pre=a[mine];
    }
    if (!flag)
        cout << -1;
    else
        cout << (n-e)%n;
}
 // End.