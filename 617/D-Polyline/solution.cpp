#include <bits/stdc++.h>
using namespace std;
const int N = 3;
pair<int, int> p[N];
bool x[N][N];
bool y[N][N];
int main()
{
 for (int i=0; i<N; i++)
  cin >> p[i].first >> p[i].second;
 sort(p, p+N);
 for (int i=0; i<N; i++)
  for (int j=0; j<N; j++)
   x[i][j] = p[i].first == p[j].first,
   y[i][j] = p[i].second == p[j].second;
 if ((x[0][1] && x[1][2]) || (y[0][1] && y[1][2]))
 {
  cout << "1\n";
  return 0;
 }
 if ((x[0][1] && (p[2].second >= p[1].second || p[2].second <= p[0].second)) || (x[1][2] && (p[0].second <= p[1].second || p[0].second >= p[2].second)) || y[0][1] || y[1][2])
 {
  cout << "2\n";
  return 0;
 }
 cout << "3\n";
 return 0; 
}