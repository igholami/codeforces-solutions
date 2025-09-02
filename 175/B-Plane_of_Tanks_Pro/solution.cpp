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
 vector <pair<string, int> > p;
 // Global Functions
  // Main Program
 int main()
{
    float n;
    cin >> n;
    for (int i=0; i<n; i++)
    {
        string s;
        int point;
        cin >> s >> point;
        for (int i=0; i<p.size(); i++)
            if (p[i].first == s)
            {
                p[i].second=max(p[i].second, point);
                point=-1;
            }
        if (point!=-1)
            p.push_back( make_pair(s, point) );
    }
    cout << (n=p.size()) << endl;
    for (int i=0; i<n; i++)
    {
        cout << p[i].first << " ";
        double e=0, g=0, s=0;
        for (int j=0; j<n; j++)
            //if (i!=j)
            {
                if (p[i].second < p[j].second)
                    g++;
                else
                    s++;
            }
        //cout << (g/n>0.01) << " " << (float(s/n)>=float(0.90000000000000000)) << " ";
        if (float(g/n)>float(0.5))
            cout << "noob";
        else if (float(g/n) > float(0.2) && float(s/n) >= float(0.5))
            cout << "random";
        else if (float(g/n) > float(0.1) && float(s/n) >= float(0.8))
            cout << "average";
        else if (float(g/n) > float(0.01) && float(s/n) >= float(0.9))
            cout << "hardcore";
        else //if (float(s/n)>float(0.99))
            cout << "pro";
        cout << endl;
    }
}
// End.