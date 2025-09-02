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
  // Global Functions
  // Main Program
 int main()
{
    string s;
    cin >> s;
    int l=s.length();
    int t2[]={1,2,4,3};
    int t3[]={1,3,4,2};
    int t4[]={1,4};
    int n=0;
    if (l>1)
        n=(s[l-2]-'0')*10;
    n+=s[l-1]-'0';
    int ans=t2[n%4]+t3[n%4]+t4[n%2]+1;
    ans%=5;
    cout << ans;
}
 // End.