//|||||||||||||||||||||||||
//                       ||
//  In The Name Of GOD   ||
//      By IMAN_GH       ||
//                       ||
//|||||||||||||||||||||||||
 #include <iostream>
#include <cmath>
#include <algorithm>
#include <vector>
#include <string>
#include <set>
#include <iomanip>
  #define rep(i, n) for(i = 0; i < n; i++)
 using namespace std;
 const int N=1000009;
long long x,y,n,m,e,i,k,t,ans;
long long a[N];
string s;
 int main()
{
    ios_base::sync_with_stdio(false);
    cin >> n;
    rep(i, n) {
        cin >> x;
        ans ^= x;
    }
    rep(i, n) {
        a[i] = a[i - 1] ^ (i + 1);
        k = n / (i + 1);
        t = n % (i + 1);
        ans ^= a[t - 1];
        if (k % 2 == 1) ans ^= a[i - 1];
    }
    cout << ans;
    return 0;
}
 // End.