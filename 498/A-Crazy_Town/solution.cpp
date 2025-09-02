#include <iostream>
#include <cmath>
#include <algorithm>
#include <fstream>
  using namespace std;
 typedef long long ll;
typedef long double ld;
 const int N = 1e5 + 100;
const ld e = 1e-12;
  bool CCW(ld a, ld b, ld c, ld x, ld y)
{
     ld x1, x2;
    ld y1, y2;
    if (b != 0)
    {
        x1 = 0, y1 = (-c) / b;
        x2 = 1, y2 = (-c-a) / b;
    }
    else
    {
        x1 =- c / a, y1 = 0;
        x2 =- c / a, y2 = 1;
    }
    ld area2 = (x2 - x1)*(y - y1) - (y2 - y1)*(x - x1); 
    return (area2 > 0);
}
   int main()
{
    ios::sync_with_stdio();
     int x1, y1;
    cin >> x1 >> y1;
     int x2, y2;
    cin >> x2 >> y2;
     int n;
    cin >> n;
     int ans = 0;
     for (int i=0; i<n; i++)
    {
        int a, b, c;
        cin >> a >> b >> c;
         bool home = CCW(a, b, c, x1, y1);
        bool univ = CCW(a, b, c, x2, y2);
         if ((home && !univ) || (!home && univ))
            ans ++;
     }
     cout << ans;
        return 0;
}