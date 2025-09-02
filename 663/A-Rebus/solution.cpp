#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5 + 7;
 #define int long long
  bool arr[N];
main()
{
 ios::sync_with_stdio(false);
  char c;
 int pos = 1, neg = 0;
 arr[0] = 1;
 int cnt = 1;
 while (cin >> c && c != '=')
 {
  if (c == '+')
   pos++, arr[cnt++] = 1;
  else if (c == '-')
   neg++, arr[cnt++] = 0;
 }
 int num;
 cin >> num;
 for (int t=0; t<2; t++)
 {
  int x = t * (num-1) + 1;
  if ((num + neg * x + pos - 1) / pos <= num && (num + neg * x) / pos >= 1)
  {
   cout << "Possible\n";
   int cnt1 = (num + neg * x) % pos, val1 =  (num + neg * x + pos - 1) / pos;
   int cnt2 = pos - cnt1, val2 =  (num + neg * x) / pos;
   for (int i=0; i<cnt; i++)
   {
    if (i != 0)
     cout << (arr[i] ? "+ " : "- ");
    if (arr[i])
    {
     if (cnt1)
     {
      cout << val1 << " ";
      cnt1--;
     }
     else
     {
      cout << val2 << " ";
      cnt2--;
     }
    }
    else
     cout << x << " ";
   }
   cout << "= ";
   cout << num << "\n";
   return 0;
  }
 }
 cout << "Impossible\n";
 return 0;
}