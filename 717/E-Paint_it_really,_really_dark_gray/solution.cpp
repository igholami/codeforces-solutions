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
const int maxn = 2e5 + 10;
vi tour;
vi adj[maxn];
int a[maxn];
inline void f(int v){a[v] *= -1, tour.push_back(v);}
void dfs(int v,int p){
    if(v) a[v] *= -1;
    tour.push_back(v);
    for(int u : adj[v])
        if(u != p){
            dfs(u, v);
            f(v);
        }
    if(v && a[v] == -1)
        f(p), f(v);
}
int main(){
    int n;
    IOS;
    cin >> n;
    for(int i=0; i<n; i++)
        cin >> a[i];
    for(int i=0; i<n-1; i++){
        int u, v;
        cin >> u >> v;
        u--, v--;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
    dfs(0, 0);
    if(a[0] == -1){
        int u = adj[0][0];
        f(u), f(0), f(u);
    }
    for(int i : tour)
        cout << i + 1 << " ";
    cout << endl;
}