#include <iostream>
#include <algorithm>
#include <cmath>
#include <cstring>
 using namespace std;
 typedef long long ll;
 int main()
{
 int a, b;
 cin >> a >> b;
 int m=a+b+1;
 for (int i=1; i<=a; i++)
  cout << i << " ";
 cout << m << " ";
 for (int i=1; i<=b; i++)
  cout << m-i << " ";
}