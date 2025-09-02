//In the Name of God
//Ya Ali
 #include <bits/stdc++.h>
 #define err(A) cout << #A << " = " << (A) << endl
 using namespace std;
 int n;
string s;
 set<int> st;
 int main()
{
  ios::sync_with_stdio(0); cin.tie(0);
   cin >> n;
   for (int i = 0; i < n; i ++)
    {
      cin >> s;
      if (s.size() < 8)
 st.insert(stoi(s));
    }
   for (int x = 0; x <= n; x ++)
    if (!st.count(x))
      {
 cout << x << endl;
 return 0;
      }
   return 0;
}