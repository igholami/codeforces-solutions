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
  // Global Functions
  // Main Program
 int main()
{
    int n, m, r, c, a, b, ans=1000000000;
    cin >> n >> m >> r >> c >> a >> b;
     for (int i=0; i<2; i++)
    {
        int R;
        if (i==0)
            R=1;
        else
            R=n;
        for (int j=0; j<2; j++)
        {
            int C;
            if (j==0)
                C=1;
            else
                C=m;
             if ((R-r)%a==0 && (C-c)%b==0 && (R-r)/a%2==(C-c)/b%2 && ((R-r)/a==0 || r>a || n-r>a) && ((C-c)/b==0 || c>b || m-c>b))
                ans=min(ans,(R-r)/a+(C-c)/b);
         }
    }
     if (ans==1000000000)
        cout <<  "Poor Inna and pony!";
    else
        cout << ans;
}
 // End.