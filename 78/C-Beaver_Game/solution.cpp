#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5 + 7;
#define div dv
vector<int> div;
int mark[N];
int g[N];
int main()
{
 ios::sync_with_stdio(false);
 int n, m, k;
 cin >> n >> m >> k;
 for (int i=1; i*i<=m; i++)
  if (m % i == 0)
  {
   div.push_back(i);
   if (i * i != m)
    div.push_back(m/i);
  }
 sort(div.begin(), div.end());
 for (int i=0; i<div.size(); i++)
 {
  for (int j=0; j<i; j++)
   if (div[j] >= k && div[i] % div[j] == 0)
   {
    if (div[i] / div[j] % 2 == 0)
     mark[0] = i+1;
    else
     mark[g[j]] = i+1;
   }
  while(mark[g[i]] == i+1)
   g[i]++;
 }
 int ans = g[div.size()-1];
 if (n % 2 == 0)
  ans = 0;
 cout << (ans == 0 ? "Marsel" : "Timur") << "\n";
 return 0;
}