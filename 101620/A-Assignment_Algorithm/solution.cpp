//In the Name of God
//Ya Ali
 #include <bits/stdc++.h>
 #define pii pair<int, int>
 #define err(A) cout << #A << " = " << (A) << endl
 using namespace std;
 const int maxn = 64;
 int r, n;
 string s[maxn];
 bool good[maxn];
 int free(int i)
{
  int ret = 0;
  for (int j = 0; j < s[i].size(); j ++)
    if (s[i][j] == '-')
      ret ++;
  return ret;
}
 int left_weight()
{
  int ret = 0;
  for (int i = 0; i < r + 3; i ++)
    for (int j = 0 ; j < 5; j ++)
      if (s[i][j] != '-')
 ret ++;
  return ret;
}
 int right_wieght()
{
  int ret = 0;
  for (int i = 0; i < r + 3; i ++)
    for (int j = 10 ; j > 5; j --)
      if (s[i][j] != '-')
 ret ++;
  return ret;
}
 int dis(int i)
{
  return min(min(abs(i - 0), abs(i - (r / 2 + 1))), abs(i - (r + 2)));
}
 bool cmp(int i, int j)
{
  if (dis(i) < dis(j))
    return true;
  else if (dis(i) == dis(j))
    return i < j;
  else
    return false;
}
 int get(string str)
{
  if (str[4] == '-' or str[6] == '-')
    {
      int x = 4, y = 6;
      if (str[x] == '-' and str[y] == '-')
 if (right_wieght() < left_weight())
   return y;
 else
   return x;
      else
 if (str[x] == '-')
   return x;
 else
   return y;
    }
  else if (str[2] == '-' or str[8] == '-')
    {
      int x = 2, y = 8;
      if (str[x] == '-' and str[y] == '-')
 if (right_wieght() < left_weight())
   return y;
 else
   return x;
      else
 if (str[x] == '-')
   return x;
 else
   return y;
    }
  else if (str[0] == '-' or str[10] == '-')
    {
      int x = 0, y = 10;
      if (str[x] == '-' and str[y] == '-')
 if (right_wieght() < left_weight())
   return y;
 else
   return x;
      else
 if (str[x] == '-')
   return x;
 else
   return y;
    }
  else if (str[5] == '-')
    {
      return 5;
    }
  else if (str[1] == '-' or str[9] == '-')
    {
      int x = 1, y = 9;
      if (str[x] == '-' and str[y] == '-')
 if (right_wieght() < left_weight())
   return y;
 else
   return x;
      else
 if (str[x] == '-')
   return x;
 else
   return y;
    }
}
 pii next_pos()
{
  bool some = true;
  vector<int> gs, gss;
  for (int i = 0; i < r + 3; i ++)
    if (good[i] and free(i))
      gs.push_back(i);
  if (gs.size() == 0)
    for (int i = 0; i < r + 3; i ++)
      gs.push_back(i);
  else
    some = false;
   int mx = 0;
  for (int i: gs)
    {
      if (mx < free(i))
 {
   mx = free(i);
   gss.resize(0);
 }
      if (mx == free(i))
 {
   gss.push_back(i);
 }
    }
   if (some)
    sort(gss.begin(), gss.end(), cmp);
   int i = gss[0];
  return make_pair(i, get(s[i]));
}
 void put_next(char c)
{
  pii pos = next_pos();
   s[pos.first][pos.second] = c;
}
 void make_good(int i)
{
  if (i > 0 and i < r + 2)
    good[i] = true;
}
 int main()
{
  ios::sync_with_stdio(0); cin.tie(0);
   cin >> r >> n;
   make_good(1);
  make_good(r/2 + 2);
  //make_good(r/2);
  //make_good(r + 1);
     for (int i = 0; i < r + 3; i ++)
    cin >> s[i];
   for (int i = 0; i < n; i ++)
    put_next('a' + i);
   for (int i = 0; i < r + 3; i ++)
    cout << s[i] << "\n";
   return 0;
}