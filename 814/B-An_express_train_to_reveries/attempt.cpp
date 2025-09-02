#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
 const int N = 1000;
int a[N], b[N];
 int main()
{
 ios::sync_with_stdio(false);
  int n;
 cin >> n;
 vector<int> p;
 for (int i=0; i<n; i++)
  cin >> a[i];
 for (int i=0; i<n; i++)
  cin >> b[i];
 for (int i=0; i<n; i++)
  if (a[i] != b[i])
   p.push_back(i);
 if (p.size() > 1)
 {
  bool ok = true;
  for (int i=0; i<n; i++)
   if (a[p[0]] == a[i] && i != p[0])
    ok = false;
  if (!ok)
   a[p[0]] = b[p[0]];
  else
   a[p[1]] = b[p[1]];
 }
 if (p.size() == 1)
 {
  set<int> st;
  for (int i=0; i<n; i++)
   st.insert(i+1);
  for (int i=0; i<n; i++)
   if (i != p[0])
    st.erase(a[i]);
  a[p[0]] = *st.begin();
 }
 if (p.empty())
 {
  int pos = 0;
  for (int i=0; i<n; i++)
   for (int j=0; j<n; j++)
    if (i != j && a[i] == a[j])
     pos = i;
  set<int> st;
  for (int i=0; i<n; i++)
   st.insert(i+1);
  for (int i=0; i<n; i++)
   if (i != pos)
    st.erase(a[i]);
  a[pos] = *st.begin();
 }
 for (int i=0; i<n; i++)
  cout << a[i] << " ";
 cout << "\n";
  return 0;
}