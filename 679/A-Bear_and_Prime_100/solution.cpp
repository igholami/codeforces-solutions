#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5 + 7;
int mark[N];
 int main()
{
 int cnt = 0;
 for (int i=2; i<=50; i++)
  if (!mark[i])
  {
   cout << i << "\n" << flush;
   string s = "yes";
   cin >> s;
   if (s == "yes")
    cnt++;
   int x = i * i;
   if (x <= 50)
   {
    cout << x << "\n" << flush;
    string s = "yes";
    cin >> s;
    if (s == "yes")
    {
     cout << "composite\n"<< flush;
     return 0;
    }
    }
   for (int j=2*i; j<=100; j+=i)
    mark[j] = 1;
  }
 if (cnt <= 1)
  cout << "prime\n" << flush;
 else
  cout << "composite\n"<< flush;
  return 0;
}