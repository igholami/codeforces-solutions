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
#include <climits>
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
  // Global Variables
 const ll maxnodes = 200000;
const ll maxedges = 1000000;
 // graph
ll ans=0;
ll edges;
ll last[maxnodes], head[maxedges], previous[maxedges], len[maxedges];
ll prio[maxnodes], pred[maxnodes];
ll r[maxnodes];
bool t[maxnodes];
 void graphClear() {
    fill(last, last + maxnodes, -1);
    edges = 0;
}
 void addEdge(ll u, ll v, ll length) {
    head[edges] = v;
    len[edges] = length;
    previous[edges] = last[u];
    last[u] = edges++;
}
 // heap
ll h[maxnodes];
ll pos2Id[maxnodes];
ll id2Pos[maxnodes];
ll hsize;
 void hswap(ll i, ll j) {
    swap(h[i], h[j]);
    swap(pos2Id[i], pos2Id[j]);
    swap(id2Pos[pos2Id[i]], id2Pos[pos2Id[j]]);
}
 void moveUp(ll pos) {
    while (pos > 0) {
        ll parent = (pos - 1) >> 1;
        if (h[pos] >= h[parent]) {
            break;
        }
        hswap(pos, parent);
        pos = parent;
    }
}
 void add(ll id, ll prio) {
    h[hsize] = prio;
    pos2Id[hsize] = id;
    id2Pos[id] = hsize;
    moveUp(hsize++);
}
 void increasePriority(ll id, ll prio) {
    ll pos = id2Pos[id];
    h[pos] = prio;
    moveUp(pos);
}
 void moveDown(ll pos) {
    while (pos < (hsize >> 1)) {
        ll child = 2 * pos + 1;
        if (child + 1 < hsize && h[child + 1] < h[child]) {
            ++child;
        }
        if (h[pos] <= h[child]) {
            break;
        }
        hswap(pos, child);
        pos = child;
    }
}
 ll removeMin() {
    ll res = pos2Id[0];
    ll lastNode = h[--hsize];
    if (hsize > 0) {
        h[0] = lastNode;
        ll id = pos2Id[hsize];
        id2Pos[id] = 0;
        pos2Id[0] = id;
        moveDown(0);
    }
    return res;
}
 void dijkstra(ll s) {
    fill(pred, pred + maxnodes, -1);
    fill(prio, prio + maxnodes, 2000000000000000000);
    prio[s] = 0;
    hsize = 0;
    add(s, 0);
     while (hsize) {
        ll u = removeMin();
        for (ll e = last[u]; e >= 0; e = previous[e]) {
            ll v = head[e];
            ll nprio = prio[u] + len[e];
            if (prio[v] > nprio) {
                if (prio[v] == 2000000000000000000)
                    add(v, nprio);
                else
                    increasePriority(v, nprio);
                prio[v] = nprio;
                pred[v] = u;
            }
        }
    }
}
 int main() {
     graphClear();
     ll n,m,k;
    cin >> n >> m >> k;
    for (int i=0; i<m; i++)
    {
        ll x,y,t;
        cin >> x >> y >> t;
        addEdge(--x,--y,t);
        addEdge(y,x,t);
    }
    for (int i=0; i<k; i++)
    {
        ll x,y;
        cin >> x >> y;
        --x;
        if (r[x]==0)
            r[x]=y;
        else
        {
            r[x]=min(r[x],y);
            ans++;
        }
    }
    for (ll e = last[0]; e >= 0; e = previous[e]) 
    {
        ll v = head[e];
        if (r[v]>0)
            if (len[e]>r[v])
            {
                len[e]=r[v];
                t[v]=1;
            }
            else
            {
                r[v]=0;
                ans++;
            }
    }
    for (int v=0; v<n; v++)
    {
        if (r[v]>0 && !t[v])
        {
            addEdge(0,v,r[v]);
            addEdge(v,0,r[v]);
            t[v]==1;
        }
    }
    dijkstra(0);
    for (int v=0; v<n; v++)
    {
        if (t[v] && pred[v]!=0)
            ans++;
    }
    cout << ans;
 }
 // End.