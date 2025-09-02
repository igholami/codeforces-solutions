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
    int k,n,ans=0;
    cin >> n >> k;
    for (int j=0; j<n; j++)
    {
        string s;
        cin >> s;
        bool a[10]={0};
        for (int i=0; i<s.length(); i++)
            a[s[i]-48]=1;
        bool flag=1;
        for (int i=0; i<=k; i++)
            if (!a[i])
                flag=0;
        if (flag)
            ans++;
    }
    cout << ans;
}
 // End.