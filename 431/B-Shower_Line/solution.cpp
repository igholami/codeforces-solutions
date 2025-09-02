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
 typedef long long ll;
 // Global Variables
 struct edge{
    int a,b,v;
};
 bool comp(edge a,edge b)
{
    return (a.v<b.v);
}
  // Main Program
 int main()
{
    int a[5][5];
    int n=5;
    ll ans=0;
    for (int i=0; i<n; i++)
        for (int j=0; j<n; j++)
            read a[i][j];
    for (int i1=0; i1<n; i1++)
        for (int i2=0; i2<n; i2++)
            if (i1!=i2)
                for (int i3=0; i3<n; i3++)
                    if (i3!=i2 && i3!=i1)
                        for (int i4=0; i4<n; i4++)
                            if (i3!=i4 && i4!=i1 && i4!=i2)
                                for (int i5=0; i5<n; i5++)
                                    if (i5!=i1 && i5!=i2 &&i5!=i3 &&i5!=i4)
                                        {
                                            ll out=0;
                                            out+=a[i1][i2]+a[i2][i1];
                                            out+=a[i2][i3]+a[i3][i2];
                                            out+=(a[i3][i4]+a[i4][i3])*2;
                                            out+=(a[i4][i5]+a[i5][i4])*2;
                                            if (out>ans)
                                                ans=out;
                                        }
    cout << ans;
}
 // End.