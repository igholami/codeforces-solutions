//In the Name of God
//Ya Ali
 #include <bits/stdc++.h>
#define err(A) cout << #A << " = " << (A) << endl
 using namespace std;
 const string P = "()";
 void solve()
{
  int h, w;
  cin >> h >> w;
  if (h % 2 and w % 2)
    {
      for (int i = 0; i < h; i ++, cout << "\n")
 for (int j = 0; j < w; j ++)
   cout << "(";
    }
  else if (h % 2)
    {
      for (int i = 0; i < h; i ++, cout << "\n")
 for (int j = 0; j < w; j ++)
   if (j % 2)
     cout << ")";
   else
     cout << "(";
    }
  else if (w % 2)
    {
      for (int i = 0; i < h; i ++, cout << "\n")
 for (int j = 0; j < w; j ++)
   if (i % 2)
     cout << ")";
   else
     cout << "(";
    }
  else
    {
      int x = w, y = h;
      if (x < y)
 swap(x, y);
      if (x + (y - 2) / 2 >= x + y - 4)
 {
   if (w <= h)
     {
       for (int i = 0; i < h; i ++, cout << "\n")
  if (i % 2)
    for (int j = 0; j < w; j ++)
      if (j == 0)
        cout << "(";
      else if (j == w - 1)
        cout << ")";
      else cout << P[1 - (j % 2)];
  else
    for (int j = 0; j < w; j ++)
      cout << P[j % 2];
     }
   else
     {
       for (int i = 0; i < h; i ++, cout << "\n")
  for (int j = 0; j < w; j ++)
    if (j % 2 == 0)
      {
        if (i == 0)
   cout << "(";
        else if (i == h - 1)
   cout << ")";
        else
   cout << P[1 - (i % 2)];
      }
    else
      cout << P[i % 2];
     }
 }
      else
 {
   for (int i = 0; i < h; i ++, cout << endl)
     for (int j = 0; j < w; j ++)
       if (i == 0)
  cout << "(";
       else if (i == h - 1)
  cout << ")";
       else if (j == 0)
  cout << "(";
       else if (j == w - 1)
  cout << ")";
       else
  cout << P[(i + j) % 2];
 }
    }
}
 int32_t main()
{
  ios::sync_with_stdio(0); cin.tie(0);
   int t;
  cin >> t;
  while (t --)
    solve();
    return 0;
}