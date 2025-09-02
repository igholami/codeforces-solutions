#include <iostream>
#include <cmath>
#include <algorithm>
#include <cstring>
#include <deque>
 using namespace std;
 typedef long long ll;
 const int N = 1e5;
const int M = 5;
 int a[N][M];
int n, m;
 deque<pair<int, int> > d[M];
 bool valid(int l, int k)
{
 for (int j=0; j<m; j++)
  d[j].clear(); 
  for (int i=0; i<n; i++)
 {
  ll sum = 0;
  for (int j=0; j<m; j++)
  {
   while (!d[j].empty() && d[j].back().first <= a[i][j])
    d[j].pop_back();
   d[j].push_back(make_pair(a[i][j], i));
   while (!d[j].empty() && d[j].front().second <= i-l)
    d[j].pop_front();
    sum += d[j].front().first;
  }
  /* if (i>= l-1)
  {
   cout << i-l+1 << " -> " << i  << " : " << sum << " - ";
   for (int j=0; j<m; j++)
     cout << d[j].front().first << " ";
   cout << "\n";
  }*/
   if (sum <= k && i >= l-1)
   return 1;
 }
  return 0;
}
 int main()
{
 ios :: sync_with_stdio();
  int k;
 cin >> n >> m >> k;
  for (int i=0; i<n; i++)
  for (int j=0; j<m; j++)
   cin >> a[i][j];
  int l = 0, r = N;
  while (r - l > 1)
 {
  int mid = (l+r)/2;
   if (valid(mid, k))
   l = mid;
  else
   r = mid;
 }
  for (int j=0; j<m; j++)
  d[j].clear();
  for (int i=0; i<n; i++)
 {
  ll sum = 0;
   for (int j=0; j<m; j++)
  {
   while (!d[j].empty() && d[j].back().first <= a[i][j])
    d[j].pop_back();
   d[j].push_back(make_pair(a[i][j], i));
   while (!d[j].empty() && d[j].front().second <= i-l)
    d[j].pop_front();
    sum += d[j].front().first;
  }
   /*if (i>= l-1)
  {
   cout << i-l+1 << " -> " << i  << " : " << sum << " - ";
   for (int j=0; j<m; j++)
     cout << d[j].front().first << " ";
   cout << "\n";
  }*/
   if (sum <= k && i >= l-1)
  {
   for (int j=0; j<m; j++)
    cout << d[j].front().first << " ";
   return 0;
  }
 }
}