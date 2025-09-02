#include <iostream>
#include <string>
#include <algorithm>
 using namespace std;
 typedef long long ll;
 const int N = 1e6 + 10;
 ll a[N], b[N];
string s;
  int main()
{
    cin >> s;
    ll A, B;
    cin >> A >> B;
     int n = s.length();
    ll Num=0;
    for (int i=0; i<n; i++)
    {
        ll x = s[i]-'0';
        Num = (Num * 10) % A;
        Num = (Num + x) % A;
        a[i] = Num;
    }
     Num=0;
    ll Ten=1;
    for (int i=n-1; i>=0; i--)
    {
        ll x = s[i]-'0';
        x = (x * Ten) % B;
        Num = (Num + x) % B;
        b[i] = Num;
        Ten = (Ten * 10) % B;
    }
     /* for (int i=0; i<n; i++)
        cout << a[i] << " ";
     cout << endl;
     for (int i=0; i<n; i++)
        cout <<b[i] << " ";
     cout << endl;*/
     for (int i=1; i<n; i++)
        if (a[i-1]==0 && b[i]==0 && s[i] != '0')
        {
            cout << "YES\n";
            for (int j=0; j<i; j++)
                cout << s[j];
            cout << "\n";
            for (int j=i; j<n; j++)
                cout << s[j];
            cout << "\n";
            return 0;
        }
    cout << "NO";
}