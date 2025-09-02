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
#include <cstdio>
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
 int t[12];
 int main()
{
    int k;
    cin >> k;
    t[0]=min(k,4);
    k-=t[0];
    for (int i=1; i<11; i++)
    {
        t[i]=min(k,3);
        k-=t[i];
    }
    cout << "+------------------------+" << endl;
    cout << "|";
    for (int i=0; i<11; i++)
    {
        if (t[i])
        {
            cout << "O";
            t[i]--;
        }
        else
            cout << "#";
        cout << ".";
    }
    cout << "|D|)" << endl;
    cout << "|";
    for (int i=0; i<11; i++)
    {
        if (t[i])
        {
            cout << "O";
            t[i]--;
        }
        else
            cout << "#";
        cout << ".";
    }
    cout << "|.|" << endl;
    cout << "|";
    if (t[0])
    {
        cout << "O";
        t[0]--;
    }
    else
        cout << "#";
    cout << ".......................|" << endl;
    cout << "|";
    for (int i=0; i<11; i++)
    {
        if (t[i])
        {
            cout << "O";
            t[i]--;
        }
        else
            cout << "#";
        cout << ".";
    }
    cout << "|.|)" << endl;
    cout << "+------------------------+";
   }
 // End.