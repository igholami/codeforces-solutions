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
#include <iomanip>
 using namespace std;
 #define rep(i,a) for(int i=0; i<a; i++)
#define ufor(_i,a,b) for(int _i=a; _i<=b; _i++)
#define dfor(_i,a,b) for(int _i=a; _i>=b; _i--)
#define write cout <<
#define read cin >>
#define ln endl
 typedef long long ll;
 // Global Variables
 vector< pair<int, int> > c;
int n,k;
int a[100000]={0},b[100000]={0};
pair<int, int> d[100000];
vector<int> t[100000];
// Main Program
 int main()
{
    read n >> k;
    for (int i=0; i<n; i++)
    {
        read d[i].first;
        d[i].second=i;
    }
    sort(d,d+n);
    if (d[0].first!=0)
    {
        write -1;
        return 0;
    }
    t[0].push_back(d[0].second);
    for (int i=1; i<n; i++)
    {
         if (d[i].first==0 || t[d[i].first-1].size()==0)
        {
            write -1;
            return 0;
        }
        t[d[i].first].push_back(d[i].second);
        pair<int , int> u;
        u.first=d[i].second;
        u.second=t[d[i].first-1][b[d[i].first-1]];
        c.push_back(u);
        a[t[d[i].first-1][b[d[i].first-1]]]++;
        a[d[i].second]++;
        b[d[i].first-1]++;
        b[d[i].first-1]%=t[d[i].first-1].size();
    }
    for (int i=0; i<n; i++)
    {
        if (a[i]>k)
        {
            write -1;
            return 0;
        }
    }
    write c.size() << ln;
    for (int i=0; i<c.size(); i++)
    {
        write c[i].first+1 << " " << c[i].second+1 << ln;
    }
}
 // End.