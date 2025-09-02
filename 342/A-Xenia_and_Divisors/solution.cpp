#include <iostream>
#include <string>
#include <algorithm>
#include <cmath>
 #define rep(i,x,y) for(i=x;i<=y;i++)
#define repdown(i,x,y) for(i=x;i>=y;i--)
#define writeln cout<<endl;
 using namespace std;
 int main()
{
  int n,s,a[10]={0},r1,r2,r3,i,j;
  cin >> n;
  rep(i,1,n)
  {
    cin >> s;
    a[s]++;
  }
  s=min(a[1],min(a[2],a[4]));
  a[1] -= s;  a[2] -= s;  a[4] -= s;
  r2 = s;
  s=min(a[1],min(a[3],a[6]));
  a[1] -= s;  a[3] -= s;  a[6] -= s;
  r3 = s;
  s=min(a[1],min(a[2],a[6]));
  a[1] -= s;  a[2] -= s;  a[6] -= s;
  r1 = s;
    if (r1+r2+r3<n/3)
  {
    cout << -1;
    exit(0);
  }
  rep(i,1,r1)
    cout << "1 2 6" << endl;
  rep(i,1,r2)
    cout << "1 2 4" << endl;
  rep(i,1,r3)
    cout << "1 3 6" << endl;
}