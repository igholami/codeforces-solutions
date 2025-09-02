#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
 const int N = 1e5 + 7;
 vector<int> a, b;
int A, B, all;
int x[10];
int ans = 0;
 void solve(int t)
{
 if (t == all)
 {
  for (int i=0; i<all; i++)
   for (int j=0; j<i; j++)
    if (x[i] == x[j])
     return;
  int aa = 0, bb = 0;
  for (int i=0; i<a.size(); i++)
   aa *= 7, aa += x[i];
  for (int i=a.size(); i<all; i++)
   bb *= 7, bb += x[i];
  if (aa > A || bb > B)
   return;
  ans++;
  return;
 }
 for (int i=0; i<7; i++)
 {
  x[t] = i;
  solve(t+1);
 }
}
 int main()
{
 ios::sync_with_stdio(false);
  int n, m;
 cin >> n >> m;
 n--, m--;
 A = n, B = m;
 while (n)
 {
  a.push_back(n % 7);
  n /= 7;
 }
 if (a.empty())
  a.push_back(0);
 while (m)
 {
  b.push_back(m % 7);
  m /= 7;
 }
 if (b.empty())
  b.push_back(0);
 all = a.size() + b.size();
 if (all > 7)
 {
  cout << 0 << "\n";
  return 0;
 }
 solve(0);
 cout << ans << "\n";
 return 0;
}