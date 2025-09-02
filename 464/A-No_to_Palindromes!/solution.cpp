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
#include <iomanip>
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
  // Global Functions
  // Main Program
 int main()
{
    int n,p;
    cin >> n >> p;
    string s;
    cin >> s;
    string t=s;
    for (int i=n-1; i>=0; i--)
    {
        bool flag=0;
        char t=0;
        for (char j=s[i]+1; j<p+'a'; j++)
            if ( i==0 || (i==1 && j!=s[i-1]) || (i>0 && j!=s[i-1] && i>1 && j!=s[i-2]) )
            {
                flag=1;
                t=j;
                break;
            }
        if (flag)
        {
            s[i]=t;
            char a[3]={'a','b','c'};
            if (s[i]=='b')
                swap(a[1],a[2]);
            if (i>0 && s[i-1]=='a')
                swap(a[0],a[1]);
            for (int j=0; i+j+1<n; j++)
                s[j+i+1]=a[j%3];
            break;
        }
    }
    if (s==t)
        cout << "NO";
    else
        cout << s;
}
 // End.