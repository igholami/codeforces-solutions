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
 int a[60000][10],ans[60000]={0};
 // Main Program
 int main()
{
    int n,m,p[1000];
    pair<int ,int> a[1000],t[1000];
    read n;
    rep(i,n)
    {
        read a[i].a >> p[i];
        a[i].b=i;
    }
    read m;
    rep(i,m)
    {
        read t[i].a;
        t[i].b=i;
    }
     sort(t,t+m);
    sort(a,a+n);
    vector<pair <int, int> > ans;
    int sum=0;
    rep(i,m)
    {
        int g=0,s=0;
        for (int j=0; j<n && a[j].a<=t[i].a; j++)
            if (s<p[a[j].b])
            {
                s=p[a[j].b];
                g=a[j].b;
            }
        if (s>0)
        {
            sum+=s;
            ans.push_back({g+1,t[i].b+1});
            p[g]=-1;
        }
    }
    write ans.size() << " " << sum << ln;
    rep(i,ans.size())
        write ans[i].a << " " << ans[i].b << ln;
 }
 // End.