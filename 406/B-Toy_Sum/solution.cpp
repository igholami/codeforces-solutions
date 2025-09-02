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
 int n, t[1000000];
vector<int> ans;
int a[1000001]={0};
 // Main Program
 int main()
{
    const int M=1000001;
    ios_base::sync_with_stdio(false);
    read n;
    for (int i=0; i<n; i++)
    {
        read t[i];
        a[t[i]]=1;
    }
    int o=1;
    for (int i=0; i<n; i++)
        if (a[M-t[i]]==0 && a[t[i]]==1)
        {
            ans.push_back(M-t[i]);
            a[M-t[i]]=2;
            a[t[i]]=2;
        }
        else if (a[M-t[i]]==1 && a[t[i]]==1)
        {
            for (int j=o; j<M/2; j++)
                if (a[j]==0 && a[M-j]==0)
                {
                    ans.push_back(j);
                    ans.push_back(M-j);
                    o=j+1;
                    a[j]=2;
                    a[M-j]=2;
                    a[M-t[i]]=2;
                    a[t[i]]=2;
                    break;
                }
        }
    write ans.size() << ln;
    for (int i=0; i<ans.size(); i++)
    {
        write ans[i] << " ";
    }
 }
 // End.