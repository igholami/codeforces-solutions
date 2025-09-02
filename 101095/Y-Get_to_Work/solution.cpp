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
const int maxn = 100 + 10, inf = 1e9;
vi adj[maxn];
int num[maxn], use[maxn];
int main(){
    IOS;
    int n;
    while(cin >> n){
    int town;
    cin >> town;
    town--;
    int e;
    cin >> e;
    for(int i=0; i<n; i++) adj[i].clear(), num[i] = use[i] = 0;
    for(int i=0; i<e; i++){
        int to, ve;
        cin >> to >> ve;
        to--;
        if(ve) adj[to].push_back(ve);
        num[to]++;
    }
    int ans = 0;
    for(int i=0; i<n; i++){
        if(i == town) continue;
        sort(all(adj[i]), greater<int>());
        int rem = num[i];
        for(int j=0; j<adj[i].size(); j++){
            int ve =adj[i][j];
            rem -= ve;
            ans++;
            use[i]++;
            if(rem <= 0) break;
        }
        if(rem > 0) ans = inf;
    }
    if(ans >= inf) cout << "IMPOSSIBLE\n";
    else
        for(int i=0; i<n; i++) cout << use[i] << " ";
    }
}