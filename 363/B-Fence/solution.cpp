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
    int n,k,a[200000]={0};
    cin >> n >> k;
    for (int i=1; i<=n; i++)
    {
        cin >> a[i];
        a[i]+=a[i-1];
    }
    int ans=1000000000,num=0;
    for (int i=1; i<=n-k+1; i++)
    {
        if (ans>a[i+k-1]-a[i-1])
        {
            num=i;
            ans=a[i+k-1]-a[i-1];
        }
    }
    cout << num;
 }
 // End.