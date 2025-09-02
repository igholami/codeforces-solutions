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
#include <fstream>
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
  int main()
{
    int a[3], n=0;;
    for (int i=0; i<3; i++)
    {
        cin >> a[i];
        a[i]=(a[i]/2)+(a[i] & 1);
        n+=a[i];
    }
    int r=0, ans=0;
    while (n>0)
    {
        if (a[r]>0)
        {
            a[r]--;
            n--;
        }
        r++;
        r%=3;
        ans++;
    }
    cout << ans+30-1;
}