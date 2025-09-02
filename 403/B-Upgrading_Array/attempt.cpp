#include <iostream>
#include <cstdio>
#include <cstring>
#include <cstdlib>
#include <cmath>
#include <ctime>
#include <algorithm>
#include <vector>
#include <set>
#define rep(i, n) for(i = 0; i < n; i++)
using namespace std;
long long min(long long x,long long y){return (x<y)?x:y;}
long long max(long long x,long long y){return (x>y)?x:y;}
 const int N = 40000;
int lp[N+1];
vector <int> pr;
int a[6000], f[6000], g[6000];
set <int> ules;
vector <int> pr_b;
  void generate(){
    for (int i=2; i<=N; ++i) {
        if (lp[i] == 0) {
            lp[i] = i;
            pr.push_back (i);
        }
        for (int j=0; j<(int)pr.size() && pr[j]<=lp[i] && i*pr[j]<=N; ++j)
            lp[i * pr[j]] = pr[j];
    }
}
 int pross (int n){
    int i = 0, ff = 0;
    while (n > 1){
        if (n % pr[i] == 0){
            n /= pr[i];
            ff += pr_b[i];
        }
        else{
            i++;
        }
    }
    return ff;
}
 int gcd (int a, int b) {
    while (b) {
        a %= b;
        swap (a, b);
    }
    return a;
}
 int main(){
    generate();
    int n, m;
    cin >> n >> m;
    for (int i = 0; i < n; i++){
        cin >> a[i];
    }
    for (int i = 0; i < m; i++){
        int x;
        cin >> x;
        ules.insert(x);
    }
    for (int i = 0; i < pr.size(); i++){
        if (ules.find(pr[i]) == ules.end()){
            pr_b.push_back(1);
        }
        else{
            pr_b.push_back(-1);
        }
    }
    for (int i = 0; i < n; i++){
        f[i] = pross(a[i]);
    }
    g[0] = a[0];
    for (int i = 1; i < n; i++){
        g[i] = gcd(g[i-1], a[i]);
    }
    for (int i = 1; i < n; i++){
        f[i] += f[i-1];
    }
    int mx = f[n-1], g1 = 1;
    for (int i = n-1; i >= 0; i--){
        int z = pross(g[i]/g1);
        if (z < 0){
            mx -= z*(i+1);
            g1 *= g[i];
        }
    }
    cout << mx;
}