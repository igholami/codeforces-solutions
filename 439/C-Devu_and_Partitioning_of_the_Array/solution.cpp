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
#define a first
#define b second
 typedef long long ll;
 // Global Variables
  // Main Program
 int main()
{
    int n,p,k;
    cin >> n >> k >> p;
    int p2=k-p;
    vector <int> E(0),O(0);
    for (int i=0; i<n; i++)
    {
        int t;
        cin >> t;
        if (t%2==1)
            O.push_back(t);
        else
            E.push_back(t);
    }
    if (p2>O.size() || p>E.size()+(O.size()-p2)/2 || (O.size()-p2)%2==1)
    {
        cout << "NO";
        return 0;
    }
    cout << "YES" << endl;
     int UseO=p2;
    int ES=E.size();
    int UseE=min(p,ES);
    UseO+=(p-UseE)*2;
    vector<int> One;
    while (O.size()!=UseO)
    {
        One.push_back(O[O.size()-1]);
        O.pop_back();
    }
    while (E.size()!=UseE)
    {
        One.push_back(E[E.size()-1]);
        E.pop_back();
    }
    bool flag=0;
    for (int i=0; i<p2; i++)
    {
        if (!flag)
        {
            flag=1;
            One.push_back(O[O.size()-1]);
            O.pop_back();
            continue;
        }
        cout << 1 << " " << O[O.size()-1] << ln;
        O.pop_back();
    }
    for (int i=0; i<UseE; i++)
    {
        if (!flag)
        {
            flag=1;
            One.push_back(E[E.size()-1]);
            E.pop_back();
            continue;
        }
        cout << 1 << " " << E[E.size()-1] << ln;
        E.pop_back();
    }
    for (int i=0; i<p-UseE; i++)
    {
        if (!flag)
        {
            flag=1;
            One.push_back(O[O.size()-1]);
            O.pop_back();
            One.push_back(O[O.size()-1]);
            O.pop_back();
            continue;
        }
        cout << 2 << " " << O[O.size()-1];
        O.pop_back();
        cout << " " << O[O.size()-1] << ln;
        O.pop_back();
    }
    cout << One.size() << " ";
    for (int i=0; i<One.size(); i++)
        cout << One[i] << " ";
}
 // End.