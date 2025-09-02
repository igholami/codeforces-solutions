#include <iostream>
#include <algorithm>
#include <cmath>
 using namespace std;
 typedef long long ll;
 const int N=3*1000+10;
 int a[N];
 int main()
{
    int n;
    cin >> n;
    for (int i=0; i<n; i++)
        cin >> a[i];
    cout << n << endl;
    for (int i=0; i<n; i++)
    {
        int Min=i;
        for (int j=i+1; j<n; j++)
            if (a[Min] > a[j])
                Min = j;
        cout << Min << " " << i << endl;
        swap(a[Min], a[i]);
    }
}