// JFWU
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main()
{
 ll a, b, c;
 cin >> a >> b >> c;
 cout << (c + 1 - b) / a + ((a - b % a) % a + 1 <= (c + 1 - b) % a) << "\n";
}