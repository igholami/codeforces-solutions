#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 8e5 + 7;
const int A = 26;
 int used = 1;
int nxt[N][A];
int cnt[N][2];
int dp[N];
vector<int> vec[N][2];
 void merge(vector<int>& v, vector<int>& u)
{
 if (v.size() < u.size())
  v.swap(u);
 while (u.size())
  v.push_back(u.back()), u.pop_back();
}
 int main()
{
 ios::sync_with_stdio(false);
  int n;
 cin >> n;
 for (int i=0; i<2*n; i++)
 {
  int k = (i < n ? 0 : 1);
  int v = 0;
  string s;
  cin >> s;
  for (int j=0; j<(int)s.size(); j++)
  {
   cnt[v][k]++;
   if (!nxt[v][s[j]-'a'])
    nxt[v][s[j]-'a'] = used++;
   v = nxt[v][s[j]-'a'];
  }
  cnt[v][k]++;
  vec[v][k].push_back(i - k * n);
 }
 ll qu = 0;
 for (int i=1; i<used; i++)
  qu += min(cnt[i][0], cnt[i][1]);
 cout << qu << "\n";
 for (int i=used - 1; i>=0; i--)
 {
  for (int j=0; j<A; j++)
   if (nxt[i][j])
    for (int k=0; k<2; k++)
     merge(vec[i][k], vec[nxt[i][j]][k]);
  while (vec[i][0].size() && vec[i][1].size())
  {
   cout << vec[i][0].back() + 1 << " " << vec[i][1].back()+1 << "\n";
   vec[i][0].pop_back();
   vec[i][1].pop_back();
  }
 }
 return 0;
}