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
 int n;
pair <int,int> a[100020],b[100020];
vector<bool> p;
vector<int> pr;
vector <pair <int,int> > swaps;
 void swaping(int i,int j)
{
    swap(a[b[i].b].b,a[b[j].b].b);
    swap(b[i],b[j]);
    if (i>j)
        swap(i,j);
    vector<int>d(0);
    int c=pr.size()-1;
    while (i<j)
    {
        int t=pr[c];
        while (j-i+1>=t)
        {
            d.push_back(i);
            swaps.push_back({i,i+t-1});
            i+=t-1;
        }
        c--;
    }
    for (int i=d.size()-1; i>0; i--)
        swaps.push_back({d[i],d[i-1]});
}
// Main Program
 int main()
{
     read n;
    p.resize(n+1);
    p[0]=p[1]=1;
    for (int i=2; i<=int(sqrt(n)); i++)
        if (!p[i])
            for (int j=i*2; j<=n; j+=i)
                p[j]=1;
    for (int i=2; i<=n; i++)
        if (!p[i])
            pr.push_back(i);
    for (int i=0; i<n; i++)
    {
        int t;
        read t;
        b[i].a=t;
        a[i].a=t;
        a[i].b=i;
    }
    sort(a,a+n);
    for (int i=0; i<n; i++)
        b[a[i].b].b=i;
    for (int i=0; i<n; i++)
    {
        //cout << a[i].b <<  " " << i << ln;
        swaping(a[i].b,i);
    }
    write swaps.size() << ln;
    for (int i=0; i<swaps.size(); i++)
        cout << min(swaps[i].a+1,swaps[i].b+1) << " " << max(swaps[i].a+1,swaps[i].b+1) << ln;
}
 // End.