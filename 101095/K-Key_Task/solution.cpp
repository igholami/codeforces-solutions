/// In the name of God
#include <bits/stdc++.h>
 using namespace std;
typedef pair<int,int> pii;
typedef long long ll;
typedef long double ld;
typedef vector<ll> vi;
const int maxn = 100 + 5, inf = 1e9;
const int N = maxn * maxn * 16;
int dis[N], q[N];
char a[maxn][maxn];
int dx[] = {-1, 1, 0, 0};
int dy[] = {0, 0, -1, 1};
int n, m;
inline int gg(int i,int j){return i * m + j;}
inline bool isin(int i,int j){return (i >=0 && i < n && j >= 0 && j < m && a[i][j] != '#');}
map<char,int> mp;
void prep(){
    mp['B'] = 1, mp['Y'] = 2, mp['R'] = 3, mp['G'] = 4;
    mp['b'] = 5, mp['y'] = 6, mp['r'] = 7, mp['g'] = 8;
}
inline vi nxt(int st){
    int key = st % 16;
    int pos = st / 16;
    int x = pos / m, y = pos % m;
    vi vec;
    for(int t=0; t<4; t++){
        int nx = x + dx[t];
        int ny = y + dy[t];
        if(!isin(nx, ny)) continue;
        int c = mp[a[nx][ny]];
        if(c > 8 || c < 1){
            vec.push_back( gg(nx, ny) * 16 + key);
            continue;
        }
        if(c >= 5 && c <= 8){
            int key2 = key | (1<<(c - 5));
            vec.push_back( gg(nx, ny) * 16 + key2);
            continue;
        }
        if(key & (1<<(c - 1)))
            vec.push_back( gg(nx, ny) * 16 + key);
    }
    return vec;
}
void bfs(int st){
    memset(dis, 63, sizeof dis);
    dis[st] = 0;
    int h = 0, t = 0;
    q[t++] = st;
    while(t ^ h){
        int v = q[h++];
        vi adj = nxt(v);
        for(auto i : adj)
            if(dis[i] > dis[v] + 1){
                dis[i] = dis[v] + 1;
                q[t++] = i;
            }
    }
}
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    while(1){
    prep();
    cin >> n >> m;
    if(n == 0 && m == 0) return 0;
    int px, py;
    for(int i=0; i<n; i++){
        string s;
        cin >> s;
        for(int j=0; j<m; j++){
            a[i][j] = s[j];
            if(a[i][j] == '*') px = i, py = j;
        }
    }
    bfs(gg(px, py) * 16);
    int ans = 1e9;
    for(int i=0; i<n; i++)
        for(int j=0; j<m; j++){
            if(a[i][j] != 'X') continue;
            for(int mask=0; mask<16; mask++)
                ans = min(ans, dis[gg(i, j) * 16 + mask]);
        }
    if(ans == 1e9)
        cout << "The poor student is trapped!\n";
    else
        cout << "Escape possible in "<< ans << " steps.\n";
    }
}