#include <bits/stdc++.h>
 using namespace std;
 typedef long long ll;
typedef long double ld;
 const int N = 1e4 + 7;
 vector<pair<int, int> > v;
set<pair<int, int> > ex;
set<pair<int, int> > :: iterator it;
 int main()
{
 int n;
 scanf("%d", &n);
  for (int i=0; i<n; i++)
 {
  int x, y;
  scanf("%d %d", &x, &y);
  v.push_back(make_pair(x, y));
  ex.insert(make_pair(x, y));
 }
  sort(v.begin(), v.end());
  for (int i=0; i<n; i++)
 {
  int negmin = -1e9-1, posmin = 1e9+1;
  for (int j=i+1; j<n; j++)
   if (v[i].first != v[j].first)
   {
    if (v[j].second > v[i].second && v[j].second < posmin)
    {
     ex.insert(make_pair(v[j].first, v[i].second));
     posmin = min(posmin, v[j].second);
    }
    else if (v[j].second < v[i].second && v[j].second > negmin)
    {
     ex.insert(make_pair(v[j].first, v[i].second));
     negmin = max(negmin, v[j].second);
    }
   }
 }
  printf("%d\n", ex.size());
  for (it = ex.begin(); it != ex.end(); it++)
  printf("%d %d\n", it->first, it->second);
  return 0; 
}