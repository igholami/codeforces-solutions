#include <iostream>
#include <algorithm>
 using namespace std;
  const int N=100*1000+10;
int a[N];
 int main()
{
    int n, k;
    cin >> n >> k;
    for (int i=0; i<n; i++)
        cin >> a[i];
      sort(a, a+n);
      for (int i=0; i<n && k>0; i++)
    {
         for (int j=0; j<i && k>0; j++)
        {
            cout << i << " ";
            for (int k=0; k<=i; k++)
                if (k!=j)
                    cout << a[k] << " ";
            cout << endl;
            k--;
        }
        if (k>0)
        {
            cout << i+1 << " ";
            for (int j=0; j<=i; j++)
                cout << a[j] << " ";
            cout << endl;
            k--;
        }
     }
 }