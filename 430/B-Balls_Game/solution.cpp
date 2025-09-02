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
  // Main Program
 int main()
{
    int n,k,x,ans=0;
    int c[200];
    read n >> k >> x;
    for (int i=0; i<n; i++)
        read c[i];
    for (int i=0; i<n-1; i++)
        if (c[i]==x && c[i+1]==x)
        {
            int b[100];
            for (int j=0; j<n; j++)
                b[j]=c[j];
            b[i]=-1;
            b[i+1]=-1;
            bool flag=1;
            while (flag)
            {
                flag=0;
                for (int k=0; k<n; k++)
                if (b[k]!=-1)
                {
                    int t=1;
                    for (int j=k+1; j<n && (b[j]==b[k] || b[j]==-1); j++)
                    {
                        if (b[j]!=-1)
                            t++;
                    }
                    if (t>2)
                        for (int j=k; j<n && t>0; j++)
                        if (b[j]!=-1)
                        {
                            b[j]=-1;
                            flag=1;
                            t--;
                        }
                }
            }
            int re=0;
            for (int j=0; j<n; j++)
                if (b[j]==-1)
                    re++;
            ans=max(ans,re);
        }
    write ans;
}
 // End.