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
    int n, m;
    cin >> n >> m;
    int move=(n/2)+(n%2>0);
    for (int i=move; i<=n; i++)
        if (i%m==0)
        {
            cout << i;
            return 0;
        }
    cout << -1;
}