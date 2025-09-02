/// In the name of God
#include <bits/stdc++.h>
//#define int long long
using namespace std;
typedef pair<int,int> pii;
typedef long long ll;
typedef long double ld;
typedef vector<int> vi;
#define X first
#define Y second
#define all(o) o.begin(), o.end()
#define IOS ios::sync_with_stdio(0), cin.tie(0)
const int maxn = 1e5 + 10, mod = 1e4 + 7;
int a[maxn];
inline int ad(int x,int y){
    x += y;
    if(x < mod) return x;
    return x - mod;
}
inline int mu(int x,int y){return 1LL * x * y % mod;}
main(){
    IOS;
    int n;
    cin >> n;
    for(int i=0; i<n; i++)
        cin >> a[i];
    sort(a, a + n);
    int ans = 0;
    for(int i=0; i<n; i++)
        ans = ad(ans, mu(a[i], a[n - 1 - i]));
    cout << ans << endl;
}