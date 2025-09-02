#include <bits/stdc++.h>
#define fr first
#define sc second
using namespace std;
  string s, t;
pair <int, int> sp, tp;
void read() {
    cin >> s >> t;
}
pair <int, int> get(string s){
    int h = (s[0] - '0') * 10 + s[1] - '0';
    int m = (s[3] - '0') * 10 + s[4] - '0';
    return {h, m};
}
int getMin(pair <int, int> a){
    return a.fr * 60 + a.sc;
}
void solver() {
    sp = get(s);
    tp = get(t);
    int sm = getMin(sp);
    int tm = getMin(tp);
    int raz = 0;
    //cout << sm << " " << tm << endl;
    if (tm < sm){
        raz = 24 * 60 - sm + tm;
    }else{
        raz = tm - sm;
    }
    cout << raz / 60 + raz % 60 << endl;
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
     //prec();
     int step;
    step = 1;
    //cin >> step;
    for (int i = 1; i <= step; i++){
        solve();
    }
}