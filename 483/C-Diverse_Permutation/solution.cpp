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
  int main()
{
    ios::sync_with_stdio();
    int n, k;
    cin >> n >> k;
    deque<int> q;
    for (int i=1; i<=n; i++)
        q.push_back(i);
    for (int i=1; i<=n-k; i++)
    {
        cout << q.front() << " ";
        q.pop_front();
    }
    while (!q.empty())
    {
        if (!q.empty())
        {
            cout << q.back() << " ";
            q.pop_back();
        }
        if (!q.empty())
        {
            cout << q.front() << " ";
            q.pop_front();
        }
    }
}