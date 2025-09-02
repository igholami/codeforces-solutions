#include <bits/stdc++.h>
#define fr first
#define sc second
#define pb push_back
#define ll long long
#define maxheap priority_queue<int>
#define minheap priority_queue<int,vector<int>,greater<int>>
const  double pi = acos(-1.0);
const  double eps = 1e-10;
#define all(x)(x).begin(), (x).end()
using namespace std;
 const int N = 2e5 + 10;
const ll INF = 1e18;
int n, k;
int d[N];
ll vklad[N];
int used[N];
void read() {
    cin >> n >> k;
    for (int i = 1; i <= n; i++){
        cin >> d[i];
    }
}
void solver() {
    used[0] = k;
    for (int i = 1; i <= n; i++) used[i] = 1;
    sort(d + 1, d + n + 1);
    ll ans = 0;
    for (int i = 1; i <= n; i++){
        int idMn = -1;
        ll mn = INF;
                for (int j = 0; j < i; j++){
            if (used[j] == 0) continue;
            if (vklad[j] + d[i] < mn){
                mn = vklad[j] + d[i];
                idMn = j;
            }
        }
        used[idMn]--;
        used[i] = 1; 
        vklad[i] = mn;
        //cout << i << " " << idMn << " " << mn << endl;
    }
    for (int i = 1; i <= n; i++){
        ans += vklad[i];
    }
    cout << ans << endl;
}
 void solve(){
    read();
    solver();
}
 int main(){
    ios::sync_with_stdio(NULL), cin.tie(0), cout.tie(0);
    cout.setf(ios::fixed), cout.precision(20);
    //freopen("input.txt", "r", stdin);//freopen("output1.txt", "w", stdout);
    //freopen("bonus.in","r",stdin); freopen("bonus.out", "w", stdout);
     int step;
    step = 1;
    //cin >> step;
    for (int i = 1; i <= step; i++){
        solve();
    }
}