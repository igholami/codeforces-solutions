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
 int main()
{
    ll n, k;
    cin >> n >> k;
    cout << ((n-1)*6+5)*k << endl;
    for (int i=0; i<n; i++)
    {
        int t=i*6+1;
        cout << k*t << " " << k*(t+1) << " " << k*(t+2) << " " << k*(t+4) << endl;
    }
}