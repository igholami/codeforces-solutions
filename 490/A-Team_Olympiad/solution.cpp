#include <iostream>
#include <vector>
 using namespace std;
 vector<int> a[3];
 int main()
{
    int n;
    cin >> n;
    for (int i=0; i<n; i++)
    {
        int t;
        cin >> t;
        --t;
        a[t].push_back(i+1);
    }
     int ans=min(min(a[0].size(), a[1].size()), a[2].size());
     cout << ans << endl;
     for (int i=0; i<ans; i++)
    {
        for (int j=0; j<3; j++)
            cout << a[j][i] << " ";
        cout << endl;
    }
  }