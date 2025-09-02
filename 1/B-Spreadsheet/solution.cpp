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
#include <fstream>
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
    int n;
    cin >> n;
    for (int i=0; i<n; i++)
    {
        string s;
        cin >> s;
        int pos=0;
        if (s[0] == 'R')
            for (int j=1; j<s.length(); j++)
                if (s[j] == 'C' && s[j-1] >= '0' && s[j-1] <= '9')
                {
                    pos=j;
                    break;
                }
        if (pos == 0)
        {
            for (int j=1; j<s.length(); j++)
                if (s[j] >= '0' && s[j] <= '9')
                {
                    pos = j;
                    break;
                }
            cout << "R";
            ll r=0;
            for (int j=pos; j<s.length(); j++)
                r=r*10+(s[j]-'0');
            cout << r;
            cout << "C";
            ll c=0;
            for (int j=0; j<pos; j++)
                c=c*26+(s[j]-'A'+1);
            cout << c;
         }
        else
        {
            ll c=0;
            for (int j=pos+1; j<s.length(); j++)
                c=c*10+s[j]-'0';
            stack<char> t;
            while (c>0)
            {
                int x=(c-1)%26;
                t.push(x+'A');
                c-=x;
                c/=26;
            }
            while (!t.empty())
            {
                cout << t.top();
                t.pop();
            }
            for (int j=1; j<pos; j++)
                cout << s[j];
        }
        cout << endl;
    }
}
// End.