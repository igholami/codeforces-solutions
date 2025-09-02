#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 5000 + 7;
 int n;
pair<int, int> id[N];
string s[N];
 int main()
{
 ios::sync_with_stdio(false);
 cin >> n;
 for (int i=0; i<n; i++)
 {
  cin >> s[i];
  for (int j=0; j<n; j++)
   if (s[i][j] == '0')
    id[i].first++;
  id[i].first--;
  id[i].second = i; 
 }
 sort(id, id+n);
 for (int i=0; i<n; i++)
  if (id[i].first > i)
  {
   int z = id[i].second;
   for (int x=0; x<n; x++)
    for (int y=0; y<n; y++)
     if (s[z][x] == '1' && s[x][y] == '1' && s[y][z] == '1')
     {
      cout << z+1 << " " << x+1 << " " << y+1 << "\n";
      return 0;
     }
  }
 cout << "-1\n";
 return 0;
}