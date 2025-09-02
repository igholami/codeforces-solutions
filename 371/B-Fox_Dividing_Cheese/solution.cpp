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
 const int N=3;
 int p[N]={2,3,5}, a[N+1], b[N+1];
 // Global Functions
  // Main Program
 int main()
{
    cin >> a[0];
    cin >> b[0];
     for (int i=0; i<N; i++)
    {
        a[i+1]=a[i];
        a[i]=0;
        while (a[i+1]%p[i]==0)
            a[i]++,a[i+1]/=p[i];
    }
    for (int i=0; i<N; i++)
    {
        b[i+1]=b[i];
        b[i]=0;
        while (b[i+1]%p[i]==0)
            b[i]++,b[i+1]/=p[i];
    }
    if (a[3]!=b[3])
    {
        cout << -1;
        return 0;
    }
     int ans=0;
    for (int i=N-1; i>=0; i--)
            ans+=abs(a[i]-b[i]);
    cout << ans;
}
 // End.