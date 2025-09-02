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
  // Main Program
 int main()
{
    string s;
    read s;
    ll n=s.size(),sum1=0,ans1=0,o,ans2=0;
    for (int i=0; i<n; i++)
    {
        if (s[i]=='^')
        {
            ans1+=sum1*(i+1);
            o=i;
            break;
        }
        if (s[i]=='=')
            continue;
        ans1+=-(i+1)*(s[i]-48);
        sum1+=(s[i]-48);
    }
    for (int i=o+1; i<n; i++)
        if (s[i]!='=')
            ans2+=(i-o)*(s[i]-48);
  //  write ans1 << " " << ans2 << ln;
    if (ans2==ans1)
        write "balance";
    else if (ans2>ans1)
        write "right";
    else
        write "left";
}
 // End.