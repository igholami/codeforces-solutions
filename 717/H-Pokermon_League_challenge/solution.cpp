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
const int maxn = 5e4 + 10, M = 22;
const int N = maxn * M;
vi gp[maxn];
int go[maxn], sz[maxn];
int col[N];
int main(){
    int n, m;
    IOS;
    cin >> n >> m;
    vector<pii>ed;
    for(int i=0; i<m; i++){
        int u, v;
        cin >> u >> v;
        u--, v--;
        ed.push_back({u, v});
    }
    int mx = 0;
    for(int i=0; i<n; i++){
        cin >> sz[i];
        for(int j=0; j<sz[i]; j++){
            int x;
            cin >> x;
            gp[i].push_back(x - 1);
            mx = max(mx, x);
        }
    }
    srand(time(NULL));
    while(1){
        for(int i=0; i<mx; i++)
            col[i] = rand() % 2;
        for(int i=0; i<n; i++)
            go[i] = gp[i][rand() % sz[i]];
        int cnt = 0;
        for(int i=0; i<m; i++){
            int u = ed[i].X, v = ed[i].Y;
            if(col[go[u]] != col[go[v]]) cnt++;
        }
        if(cnt * 2 >= m){
            for(int i=0; i<n; i++)
                cout << go[i] + 1 << " ";
            cout << endl;
            for(int i=0; i<mx; i++)
                cout << col[i] + 1 << " ";
            cout << endl;
            return 0;
        }
    }
}