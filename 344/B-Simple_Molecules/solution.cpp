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
 const int N=3;
 int a[N], b[N];
int ans[N];
  int main()
{
    for (int i=0; i<N; i++)
    {
        cin >> a[i];
        b[i]=a[i];
    }
    sort(a, a+N);
    if (a[2]>a[0]+a[1] || (a[0]+a[1]-a[2])%2==1)
    {
        cout << "Impossible";
        return 0;
    }
     if (b[0]>b[1] && b[0]>b[2])
        cout << b[1]-(b[2]+b[1]-b[0])/2 << " " << (b[2]+b[1]-b[0])/2 << " " << b[2]-(b[2]+b[1]-b[0])/2;
    else
    if (b[1]>b[0] && b[1]>b[2])
        cout << b[0]-(b[2]+b[0]-b[1])/2 << " " << b[2]-(b[2]+b[0]-b[1])/2 << " " << (b[2]+b[0]-b[1])/2;
    else
        cout << (b[1]+b[0]-b[2])/2 << " " << b[1]-(b[1]+b[0]-b[2])/2 << " " << b[0]-(b[1]+b[0]-b[2])/2;
}
// End.