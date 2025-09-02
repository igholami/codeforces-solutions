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
    int Sum,Limit;
    cin >> Sum >> Limit;
    int a[30],t=1;
    pair<int, int> b[100010];
    for (int i=0; t<=Limit; i++)
    {
        a[i]=t;
        t*=2;
    }
    for (int i=1; i<=Limit; i++)
    {
        int t=i,c=0;
        while (!(t & 1))
        {
            t>>=1;
            c++;
        }
        b[i-1].first=a[c];
        b[i-1].second=i;
    }
    sort(b,b+Limit);
    vector<int> ans;
    for (int i=Limit-1; i>=0; i--)
        if (b[i].first<=Sum)
        {
            Sum-=b[i].first;
            ans.push_back(b[i].second);
        }
    if (Sum>0)
    {
        cout << -1;
        return 0;
    }
    cout << ans.size() << ln;
    for (int i=0; i<ans.size(); i++)
        cout << ans[i] << " ";
}
 // End.