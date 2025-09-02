#include <bits/stdc++.h>
 using namespace std;
 typedef long long ll;
typedef unsigned long long ul;
typedef long double dl;
  const ll MOD = 1e9 + 7;
const int N = 107;
int a[N];
vector<int> col[N];
int t[N];
 int main()
{
 ios::sync_with_stdio(false);
 cin.tie(0);
 cout.tie(0);
  int n, k;
 cin >> n >> k;
  int mn = 1e6;
  for (int i=0; i<n; i++)
 {
  cin >> a[i];
  mn = min(mn, a[i]);
 }
  for (int i=0; i<min(k, mn); i++)
  t[i] = 1;
 t[0] += max(mn - k, 0);
  for (int i=0; i<n; i++)
 {
  for (int j=0; j<k; j++)
  {
   a[i] -= t[j];
   for (int o=0; o<t[j]; o++)
    col[i].push_back(j);
  }
   if (a[i] > k)
  {
   cout << "NO\n";
   return 0;
  }
   for (int j=0; j<a[i]; j++)
   col[i].push_back(j); 
 }
  cout << "YES\n";
 for (int i=0; i<n; i++)
 {
  for (int j=0; j<col[i].size(); j++)
   cout << col[i][j]+1 << " ";
  cout << "\n";
 }
  return 0;
}