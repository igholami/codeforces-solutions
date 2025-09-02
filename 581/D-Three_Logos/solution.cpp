#include <bits/stdc++.h>
using namespace std;
const int n = 3;
int x[n], y[n];
int main()
{
 for (int i=0; i<n; i++)
  cin >> x[i] >> y[i];
  for (int i1=0; i1<n; i1++)
  for (int j1=0; j1<2; j1++)
  {
   for (int i2=0; i2<n; i2++)
    if (i1 != i2)
     for (int j2=0; j2<2; j2++)
     {
      for (int i3=0; i3<n; i3++)
       if (i3 != i1 && i3 != i2)
        for (int j3=0; j3<2; j3++)
        {
         if (x[i1] == x[i2] && x[i3] == x[i2] && y[i1] + y[i2] + y[i3] == x[i1])
         {
          cout << x[i1] << "\n";
          for (int i=0; i<x[i1]; i++)
          {
           for (int j=0; j<x[i1]; j++)
            if (i < y[i1])
             cout << char(i1 + 'A');
            else if (i < y[i1] + y[i2])
             cout << char(i2 + 'A');
            else
             cout << char(i3 + 'A');
           cout << "\n";
          }
          return 0;
         }
         if (x[i1] == x[i2] + x[i3] && y[i2] == y[i3] && y[i1] + y[i2] == x[i1])
         {
          cout << x[i1] << "\n";
          for (int i=0; i<x[i1]; i++)
          {
           for (int j=0; j<x[i1]; j++)
            if (i < y[i1])
             cout << char(i1 + 'A');
            else
            {
             if (j < x[i2])
              cout << char(i2 + 'A');
             else
              cout << char(i3 + 'A');
            }
           cout << "\n";
          }
          return 0;
         }
          swap(x[i3], y[i3]);
        }
      swap(x[i2], y[i2]);
     }
   swap(x[i1], y[i1]);
  }
 cout << "-1\n";
 return 0;
}