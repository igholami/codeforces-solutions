#include <iostream>
 using namespace std;
 typedef long long ll;
 ll base=1e9+7;
ll A, B, C, D;
  int main()
{
    ios::sync_with_stdio();
    int n;
    cin >> n;
    A = 1;
    B = C = D = 0;
    for (int i=1; i<=n; i++)
    {
        ll a=A, b=B, c=C, d=D;
        A=(b+c+d)%base;
        B=(a+c+d)%base;
        C=(a+b+d)%base;
        D=(a+b+c)%base;
    }
    cout << A%base << endl;
}