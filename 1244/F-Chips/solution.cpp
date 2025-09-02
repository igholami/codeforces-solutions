#include <bits/stdc++.h>
 using namespace std;
typedef long long ll;
 const int N = 2e5 + 7;
 bool mark[N];
int n, k;
 int nxt(int i)
{
 return i == n-1 ? 0 : i + 1;
}
 int prv(int i)
{
 return i == 0 ? n - 1 : i - 1;
}
 char nt(char a)
{
 return a == 'W' ? 'B' : 'W';
}
 int main() {
 ios::sync_with_stdio(false);
  cin >> n >> k;
 string s;
 cin >> s;
 int lst = 0;
 for (int i=0; i<n; i++)
 {
  if (s[i] == s[nxt(i)])
  {
   lst = i;
   rotate(s.begin(), s.begin() + i, s.end());
   break;
  }
 }
 if (s[0] != s[1])
 {
  if (k % 2 == 1)
   rotate(s.begin(), s.begin()+1, s.end());
  cout << s << "\n";
  return 0;
 }
 for (int i=0; i<n; i++)
  if (s[i] == s[nxt(i)])
  {
   mark[i] = true;
   mark[nxt(i)] = true;
  }
  for (int i=0; i<n; i++)
  if (!mark[i])
  {
   int j = i;
   int cnt = 0;
   while (j != 0 && mark[j] == false) mark[j] = true, j = nxt(j), cnt++;
   int move = min((cnt + 1) / 2, k);
   int bi = i;
   int bj = prv(j);
   for (int o=0; o<move; o++)
   {
    s[bi] = s[i-1];
    s[bj] = s[j];
    bi = nxt(bi);
    bj = prv(bj);
   }
   if (prv(bi) != nxt(bj))
    while (prv(bi) != bj)
    {
     int x = prv(bi);
     s[bi] = nt(s[x]);
     bi = nxt(bi);
    }
  }
 rotate(s.begin(), s.begin() + n - lst, s.end());
 cout << s << "\n";
   return 0;
}