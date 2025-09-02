// #include <GOD>
#include <iostream>
#include <cmath>
#include <algorithm>
#include <vector>
#include <string>
#include <set>
#include <queue>
#include <list>
#include <map>
#include <bitset>
#include <stack>
 using namespace std;
 #define rep(i,a) for(int i=0; i<a; i++)
#define ufor(_i,a,b) for(int _i=a; _i<=b; _i++)
#define dfor(_i,a,b) for(int _i=a; _i>=b; _i--)
#define write cout <<
#define read cin >>
#define ln endl
#define n1 first
#define n2 second
 typedef long long ll;
 // Global Variables
 // Main Program
 int main()
{
    string s;
    getline(cin, s);
    bool flag=1;
    if (s.length()<5)
        flag=0;
    bool flag2=0;
    for (int i=0; i<s.length(); i++)
        if (s[i]>='A' && s[i]<='Z')
            flag2=1;
    if (!flag2)
        flag=0;
    flag2=0;
    for (int i=0; i<s.length(); i++)
        if (s[i]>='a' && s[i]<='z')
            flag2=1;
    if (!flag2)
        flag=0;
    flag2=0;
    for (int i=0; i<s.length(); i++)
        if (s[i]>='0' && s[i]<='9')
            flag2=1;
    if (!flag2)
        flag=0;
    if (flag)
        cout << "Correct";
    else
        cout << "Too weak";
}
 // End.