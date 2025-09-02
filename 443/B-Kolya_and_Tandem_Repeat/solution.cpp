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
#define base 1000000007
 typedef long long ll;
 // Global Variables
  void f(int * Left,int * Right)
{
     int Pivot=*Left;
    int * P=Left;
      for (int * i=Left+1; i<=Right; i++)
        if (*i < Pivot)
        {
            *P = *i;
            *i = *(P+1);
            *(P+1) = Pivot;
            P++;
        }
      if (Left<P-1)
        f(Left,P-1);
    if (P+1<Right)
        f(P+1,Right);
  }
   // Main Program
 int main()
{
    string s;
    cin >> s;
    int n=s.length();
    int k;
    cin >> k;
    int ans=0;
    for (int i=0; i<n; i++)
        for (int j=i+1; j<n+k; j+=2)
        {
            bool flag=0;
            for (int x=i,y=(i+j+1)/2; x<(i+j+1)/2; x++,y++)
                if (x<n && y<n && s[x]!=s[y])
                    flag=1;
         //   cout << i << " " << j << " " << flag << ln;
            if (!flag)
                ans=max(ans,j-i+1);
        }
    cout << ans;
}
 // End.