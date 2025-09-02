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
 typedef long long ll;
// Global Variables
 int n;
int a[300]={0};
 int solve(int l, int r, int k)
{
    vector<ll> out,in;
    out.empty();
    in.empty();
    for (int i=0; i<n; i++)
        if (i<l || i>r)
            out.push_back(a[i]);
    for (int i=l; i<=r; i++)
        in.push_back(a[i]);
    sort (out.begin(),out.end());
    sort (in.begin(),in.end());
    int t=0;
    for (int i=out.size()-1; i>=0 && k>t && t<in.size(); i--)
    {
        if (in[t]<out[i])
        {
            in[t]=out[i];
            t++;
        }
        else
            break;
    }
    int sum=0;
    for (int i=0; i<in.size(); i++)
        sum+=in[i];
    return sum;
}
 // Main Program
 int main()
{
    int k;
    read n >> k;
    rep(i,n)
        read a[i];
    int ans=a[0];
    rep(i,n)
        for (int j=i; j<n; j++)
            ans=max(ans,solve(i,j,k));
    write ans;
}
 // End.