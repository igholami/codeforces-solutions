#include <bits/stdc++.h>
 using namespace std;
typedef long long ll;
const int N = 1e5 + 7;
const int A = 6;
 #define F first
#define S second
 string s[6] = {"S", "M", "L", "XL", "XXL", "XXXL"};
 pair<vector<int>, int> a[N];
int cnt[6];
int ans[N];
char tmp[20];
int ind[N];
 inline bool cmp(int x, int y)
{
 if (a[x].F.size() == a[y].F.size())
  return a[x].F < a[y].F;
 return a[x].F.size() < a[y].F.size();
}
 inline int get(const string &x)
{
 for (int i=0; i<6; i++)
  if (x == s[i])
   return i;
 return -1;
}
 int main()
{
 for (int i=0; i<6; i++)
  scanf("%d", cnt + i);
  int n;
 scanf("%d", &n);
 for (int i=0; i<n; i++)
 {
  scanf("%s", tmp);
  string s(tmp);
  for (int j=s.size()-1; j>=0; j--)
  {
   if (s[j] == ',')
   {
    a[i].F.push_back(get(s.substr(j+1)));
    s.resize(j);
   }
  }
  a[i].F.push_back(get(s));
  reverse(a[i].F.begin(), a[i].F.end());
  a[i].S = i;
 }
 for (int i=0; i<n; i++)
  ind[i] = i;
 sort(ind, ind+n, cmp);
 for (int i=0; i<n; i++)
 {
  bool flag = false;
  for (auto x : a[ind[i]].F)
   if (cnt[x])
   {
    flag = true;
    cnt[x]--;
    ans[ind[i]] = x;
    break;
   }
  if (!flag)
  {
   printf("NO\n");
   return 0;
  }
 }
 printf("YES\n");
 for (int i=0; i<n; i++)
  printf("%s\n", s[ans[i]].c_str());
  return 0;
}