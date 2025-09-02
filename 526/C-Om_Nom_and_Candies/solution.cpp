#include <iostream>
#include <cmath>
#include <algorithm>
#include <vector>
 using namespace std;
 typedef long long ll;
 const int N = 1e4 + 100;
const ll MOD = 1e9 + 7;
 ll wa, ha;
ll wb, hb;
ll c;
 ll GCD(ll a, ll b)
{
 return (b==0)?a:GCD(b, a%b);
}
 ll calc(ll a)
{
 return  a * ha + (c - wa * a) / wb * hb;
}
  int main()
{
 ios :: sync_with_stdio(false);
  cin >> c >> ha >> hb >> wa >> wb;
  if (wa * hb > wb * ha)
 {
  swap(ha, hb);
  swap(wa, wb);
 }
  ll ANS = 0;
  if (c >= wa*wb/GCD(wa, wb))
 {
   ANS = (c / (wa*wb/GCD(wa, wb)) - 1) * ha * (wb/GCD(wa, wb));
   //cout << ANS << "\n";
   c %= (wa*wb/GCD(wa, wb));
  c += (wa*wb/GCD(wa, wb));
  }
  //cout << c << "\n";
  if (wa < wb)
 {
  swap(ha, hb);
  swap(wa, wb);
 }
  ll MAX = 0;
  /*for (int i=0; i<=c/wa; i++)
  cout << calc(i) << " " ;
 cout << "\n";*/
  for (int i=0; i<=c/wa; i++)
  MAX = max(MAX, calc(i));
  cout << MAX + ANS;
  return 0;
}