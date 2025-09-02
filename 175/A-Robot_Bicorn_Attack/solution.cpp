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
  // Global Variables
  // Global Functions
 // Main Program
 int main()
{
    string s;
    cin >> s;
    int n=s.length();
    ll ans=-1;
    for (int i=1; i<min(n,8); i++)
    {
        ll num1=0;
        if (s[0]=='0' && i>1)
            continue;
        for (int j=0; j<i; j++)
        {
            num1*=10;
            num1+=s[j]-'0';
        }
        if (num1>1000000)
            continue;
        for (int j=i+1; j<min(n,i+8); j++)
        {
            ll num2=0;
            if (s[i]=='0' && j>i+1)
                continue;
            for (int k=i; k<j; k++)
            {
                num2*=10;
                num2+=s[k]-'0';
            }
            if (num2>1000000)
                continue;
            if (n-j>7)
                continue;
            ll num3=0;
            if (s[j]=='0' && n>j+1)
                continue;
            for (int k=j; k<n; k++)
            {
                num3*=10;
                num3+=s[k]-'0';
            }
            if (num3>1000000)
                continue;
            ans=max(ans,num1+num2+num3);
        }
    }
    cout << ans;
}
// End.