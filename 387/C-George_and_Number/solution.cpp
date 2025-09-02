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
#define ln endl
 typedef long long ll;
 // Global Variables
string s;
 bool IFB(int r1, int l1, int r2, int l2)
{
    if (l1-r1>l2-r2)
        return 1;
    if (l1-r1<l2-r2)
        return 0;
    for (int i=r1,j=r2; i<=l1 && j<=l2; i++,j++)
    {
        if (s[i]>s[j])
            return 1;
        if (s[i]<s[j])
            return 0;
    }
    return 1;
}
 // Main Program
 int main()
{
     read s;
    int n=s.length();
    int p=n-1;
    int ans=1;
    for (int i=n-1; i>0; i--)
        if (s[i]>48 && IFB(0,i-1,i,p))
        {
            ans++;
            p=i-1;
        }
    write ans;
}
 // End.