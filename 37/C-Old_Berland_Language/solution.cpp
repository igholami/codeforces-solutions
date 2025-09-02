#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e3 + 7;
 string ans[N], cur;
pair<int, int> q[N];
vector<int> ver;
int ptr[N*N];
int used = 1, len = 0;
 int main()
{
 int n;
 cin >> n;
 for (int i=0; i<n; i++)
 {
  cin >> q[i].first;
  q[i].second = i;
 }
 sort(q, q+n);
 ver.push_back(0);
 for (int i=0; i<n; i++)
 {
  while (len < q[i].first && !ver.empty())
  {
   if (ptr[ver.back()] == 2)
   {
    ver.pop_back();
    if (cur.size())
     cur.pop_back();
    len--;
    continue;
   }
   cur.push_back(ptr[ver.back()] + '0');
   ptr[ver.back()]++;
   ver.push_back(used++);
   len++;
  }
  if (len != q[i].first)
  {
   cout << "NO\n";
   return 0;
  }
  ans[q[i].second] = cur;
  ptr[ver.back()] = 2;
  ver.pop_back();
  len--;
  cur.pop_back();
 }
 cout << "YES\n";
 for (int i=0; i<n; i++)
  cout << ans[i] << "\n";
 return 0;
}