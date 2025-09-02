#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
 const int N = 2e5 + 7;
const int MX = 120;
const int DO = 6;
const int LEN = 8;
 map<string, int> mp;
map<int, string> pm;
int n, k;
bitset<MX> from[MX][MX];
int first[MX];
int a[N];
 int doJob(int a, int b)
{
 string s = pm[a];
 string t = pm[b];
 string x;
 x.resize(k);
 for (int i=0; i<k; i++)
  x[i] = s[t[i]];
 return mp[x];
}
 int main()
{
 ios::sync_with_stdio(false);
  cin >> n >> k;
  string s;
 s.resize(k);
 for (int i=0; i<k; i++)
  s[i] = i;
  int cnt = 0;
 do {
  pm[cnt] = s;
  mp[s] = cnt++;
 } while (next_permutation(s.begin(), s.end()));
  for (int i=0; i<cnt; i++)
  for (int j=0; j<cnt; j++)
   for (int k=0; k<cnt; k++)
   {
    int a = j;
    for (int o=0; o<DO; o++)
    {
     from[i][a][j] = 1;
     a = doJob(a, i);
    }
   }
  for (int i=0; i<n; i++)
 {
  string s;
  s.resize(k);
  for (int j=0; j<k; j++)
  {
   int x; cin >> x; x--;
   s[j] = x;
  }
  a[i] = mp[s];
 }
 ll ans = 0;
 for (int i=0; i<cnt; i++)
  first[i] = n;
 for (int i=n-1; i>=0; i--)
 {
  first[a[i]] = i;
  bitset<MX> b;
  b[0] = 1;
  vector<pair<int, int> > ids;
  for (int o=0; o<LEN; o++)
  {
   int mn = -1;
   for (int j=0; j<cnt; j++)
    if (!b[j] && (mn == -1 || first[mn] > first[j]))
     mn = j;
   if (mn == -1 || first[mn] == n)
    break;
   for (int j=0; j<cnt; j++)
    if ((b & from[mn][j]).any())
     b[j] = 1;
   ids.push_back({first[mn], b.count()});
  }
  int prv = i;
  int cc = 1;
  for (auto p : ids)
  {
   ans += (p.first - prv) * cc;
   prv = p.first;
   cc = p.second;
  }
  ans += (n - prv) * cc;
 }
 cout << ans << "\n";
 return 0;
}