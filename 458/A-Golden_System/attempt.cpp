//#include <GOD>
 #include <iostream>
#include <cmath>
#include <algorithm>
#include <vector>
#include <string>
#include <set>
#include <queue>
#include <map>
#include <stack>
#include <deque>
 using namespace std;
 #define rep(i,a) for(int i=0; i<a; i++)
#define ufor(_i,a,b) for(int _i=a; _i<=b; _i++)
#define dfor(_i,a,b) for(int _i=a; _i>=b; _i--)
#define write cout <<
#define read cin >>
#define ln endl
#define ff first
#define ss second
#define pb push_back
#define vi vector<int>
#define pii pair<int, int>
 typedef long long ll;
  // Global Variables
 unsigned long long int a[100010],b[100010];
double t1=1,t2=1.618033988;
string s;
 // Global Functions
  // Main Program
 int main()
{
    cin >> s;
    for (int i=s.length()-1; i>=0; i--)
        a[s.length()-i-1]=s[i]-'0';
    for (int i=s.length()-1; i>1; i--){
        a[i-1]+=a[i];
        a[i-2]+=a[i];
    }
    cin >> s;
    for (int i=s.length()-1; i>=0; i--)
        b[s.length()-i-1]=s[i]-'0';
    for (int i=s.length()-1; i>1; i--){
        b[i-1]+=b[i];
        b[i-2]+=b[i];
    }
    if (a[0]*t1+a[1]*t2>b[0]*t1+b[1]*t2)
        cout << ">";
    if (a[0]*t1+a[1]*t2<b[0]*t1+b[1]*t2)
        cout << "<";
    if (a[0]*t1+a[1]*t2==b[0]*t1+b[1]*t2)
        cout << "=";
}
 // End.