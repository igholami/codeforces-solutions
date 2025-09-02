#include <bits/stdc++.h>
 using namespace std;
 #define cin fin
#define cout fout
 ifstream cin("binary.in");
ofstream cout("binary.out");
 void print(int x, int len){
 string ret;
 for(int i = 0; i < len; i++)
  ret += char('0' + (x&1)), x >>= 1;
 reverse(ret.begin(), ret.end());
 cout << ret;
}
 int main(){
 int m;
 cin >> m;
 int n = 0;
 while((1 << (n + 1)) < m) n++;
 int cnt = (1 << n);
 int rem = m - cnt;
 for(int i = 0; i < cnt - rem; i++)
  print(i, n), cout << '\n';
 for(int i = cnt - rem; i < cnt; i++){
  print(i, n), cout << "0\n";
  print(i, n), cout << "1\n";
 }
 return 0;
}