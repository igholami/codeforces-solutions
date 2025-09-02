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
 using namespace std;
 #define ufor(_i,a,b) for(int _i=a; _i<=b; _i++)
#define dfor(_i,a,b) for(int _i=a; _i>=b; _i--)
#define write cout <<
#define read cin >>
#define ln endl;
 typedef long long ll;
 // Global Variables
 bool v[100001]={0};
vector<int> a[100001];
bool t[100001]={0};
int ans[100001]{0};
int n=0,k=0;
bool r=0;
 void dfs(int o)
{
    v[o]=1;
    int i;
    bool b=0;
    if (t[o])
        r=1;
    for (vector<int>::size_type i = 0; i != a[o].size(); i++)
        if (!v[a[o][i]])
        {
            b=1;
            dfs(a[o][i]);
        }
    if (!b && r)
    {
        k++;
        ans[k]=o;
    }
    r=0;
}
 // Main Program
 int main()
{
    int i;
    read n;
    ufor(i,1,n-1)
    {
        int x,y,s;
        read x >> y >> s;
        if (s==2)
        {
            t[x]=1;
            t[y]=1;
        }
        a[x].push_back(y);
        a[y].push_back(x);
    }
    dfs(1);
    write k << ln;
    ufor (i,1,k)
        write ans[i] << " ";
}
 // End.