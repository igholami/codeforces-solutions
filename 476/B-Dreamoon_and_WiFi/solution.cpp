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
#define ln endl
#define ff first
#define ss second
#define pb push_back
#define vi vector<int>
#define pii pair<int, int>
 typedef long long ll;
 //Hacked
 string s,t;
int n, x=0;
double sum=0, cor=0;
 void bt(int i, int pos)
{
    if (i==n)
    {
        sum++;
        if (pos == x)
            cor++;
        return;
    }
     if (t[i]=='+')
        bt(i+1, pos+1);
    else if (t[i]=='-')
        bt(i+1, pos-1);
    else
    {
        bt(i+1, pos-1);
        bt(i+1, pos+1);
    }
}
 int main()
{
    cin >> s >> t;
    n=s.length();
    for (int i=0; i<n; i++)
        if (s[i]=='+')
            x++;
        else
            x--;
    bt(0, 0);
    cout.precision(9);
    if (sum>0)
        cout << fixed << (cor/sum);
    else
        cout << fixed << double(0);
}