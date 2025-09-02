#include <bits/stdc++.h>    
 using namespace std;
 typedef long long ll;
 const int N = 1e6 + 100;
 int a[N];
int x[N], y[N];
stack<int> st;
multiset<int> val;
multiset<int> :: iterator it;
multiset<pair<int, int> > pos;
int out[N];
 int main()
{
     ios::sync_with_stdio(false);
     cin.tie(0);
      int n;
     cin >> n;
      for (int i=1; i<=n; i++)
          cin >> a[i];
      for (int i=1; i<=n; i++)  
     {
          while (!st.empty() && a[st.top()] > a[i])
          {
               x[st.top()] = i;
               st.pop();
          }
          st.push(i);
     }
     while (!st.empty())
     {
          x[st.top()] = n+1;
          st.pop();
     }
      for (int i=n; i>=1; i--)  
     {
          while (!st.empty() && a[st.top()] > a[i])
          {
               y[st.top()] = i;
               st.pop();
          }
          st.push(i);
     }
     while (!st.empty())
     {
          y[st.top()] = 0;
          st.pop();
     }
      for (int i=1; i<=n; i++)
     {
          out[i] = x[i] - y[i] - 1;
 //         cout << out[i] << " ";
          pos.insert(make_pair(out[i], i));
          val.insert(a[i]);
     }
   //  cout << "\n";
      for (int i=1; i<=n; i++)
     {
          while (pos.begin()->first < i)
          {
               val.erase(val.find(a[pos.begin()->second]));
               pos.erase(pos.begin());
          }
           it = val.end();
          it--;
          cout << (*it) << " ";
     }
     return 0;
}