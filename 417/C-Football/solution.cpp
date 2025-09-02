//|||||||||||||||||||||||||
//                       ||
//  In The Name Of GOD   ||
//      By IMAN_GH       ||
//                       ||
//|||||||||||||||||||||||||
 #include <iostream>
#include <cmath>
#include <algorithm>
#include <vector>
#include <string>
#include <set>
#include <cstdio>
 using namespace std;
 #define rep(i,a) for(int i=0; i<a; i++)
#define ufor(_i,a,b) for(int _i=a; _i<=b; _i++)
#define dfor(_i,a,b) for(int _i=a; _i>=b; _i--)
#define write cout <<
#define read cin >>
#define ln endl
 typedef long long ll;
 // Global Variables
  vector<pair<int, int> > ans;
 // Main Program
 int main()
{
    int n,k;
    scanf("%d%d", &n, &k);
    if ((n-1)/2<k)
    {
        cout << -1;
        return 0;
    }
    cout << n*k << endl;
    for (int i=0; i<n; i++)
        for (int j=1; j<=k; j++)
            printf("%d %d\n", i+1, (j+i)%n+1);
 }
 // End.