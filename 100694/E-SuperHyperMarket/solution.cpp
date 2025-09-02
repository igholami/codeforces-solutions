#include <bits/stdc++.h>
using namespace std;
const int N = 1e5 + 7;
vector<int> q[N];
set<pair<int, int> > st;
int main()
{
 ios::sync_with_stdio(false);
 int n, k;
 cin >> n >> k;
  for (int i=0; i<k; i++)
  st.insert(make_pair(0, i));
  for (int i=0; i<n; i++)
 {
  int p;
  cin >> p;
   int id = st.begin()->second;
  st.erase(st.begin());
  cout << id+1 << " ";
  q[id].push_back(p);
  if (q[id].size() == 1)
   st.insert(make_pair(2 * q[id].back() * q[id].size(), id));
  else
   st.insert(make_pair((q[id][q[id].size()-1] + q[id][q[id].size()-2]) * q[id].size(), id));
 }
 cout << "\n";
 return 0;
}