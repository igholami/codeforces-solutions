#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5 + 7;
const int SQ = 317 + 2;
 int start(int k, int num)
{
 num *= 2;
 if (num % k != 0)
  return -1;
 num /= k;
 num -= k-1;
 if (num % 2 != 0)
  return -1;
 num /= 2;
 if (num <= 0)
  return -1;
 return num;
}
 int g[N];
int mark[N];
int px[N];
int win[N];
 int main()
{
 int n;
 cin >> n;
 for (int i=1; i<=n; i++)
 {
  for (int j=2; j<SQ; j++)
  {
   int s = start(j, i);
   if (s == -1)
    continue;
   mark[px[s+j] ^ px[s]] = i;
   if ((px[s+j] ^ px[s]) == 0)
    win[i] = win[i] != 0 ? win[i] : j;
  }
  while (mark[g[i]] == i)
   g[i]++;
  px[i+1] = px[i] ^ g[i];
 }
 cout << (g[n] == 0 ? -1 : win[n]) << "\n";
 return 0;
}