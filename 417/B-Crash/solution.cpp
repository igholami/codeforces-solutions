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
 const int N=100*1000+10;
vector<int> a[N];
 // Main Program
 int main()
{
    int n;
    read n;
    rep(i,n)
    {
        int t,x;
        read t >> x;
        a[x].push_back(t);
    }
    bool flag=0;
    rep(i,N)
    if (a[i].size())
    {
        bool t[N]={0};
        int pointer=0;
        for (int j=0; j<a[i].size(); j++)
        {
            if (a[i][j]!=pointer && !t[a[i][j]])
            {
                flag=1;
            }
            else if (a[i][j]==pointer)
            {
                t[a[i][j]]=1;
                pointer++;
            }
        }
    }
    if (flag)
        write "NO";
    else
        write "YES";
   }
 // End.