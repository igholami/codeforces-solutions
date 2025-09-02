#include<bits/stdc++.h>
 using namespace std;
 typedef long long ll;
typedef pair<int, int> pii;
 int main(){
 ios::sync_with_stdio(0);
 cin.tie(0); cout.tie(0);
  ll l, r, w;
 cin >> l >> r >> w;
  ll d = __gcd(r, w);
 ll s = l - w + 1;
 if ( s + (d - (s % d)) % d < r )
  cout << "DEADLOCK\n";
 else cout << "OK\n";
  }