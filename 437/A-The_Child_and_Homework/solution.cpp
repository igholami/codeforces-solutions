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
    const int n=4;
    pair<int, int> a[n];
    for (int i=0; i<n; i++)
    {
        string s;
        cin >> s;
        a[i].first=s.length()-2;
        a[i].second=i;
    }
    sort(a,a+n);
    bool c=(2*a[0].first<=a[1].first),b=(2*a[2].first<=a[3].first);
    if (c && !b)
        cout << char(a[0].second+'A');
    else if (b && !c)
        cout << char(a[3].second+'A');
    else
        cout << "C";
}
 // End.