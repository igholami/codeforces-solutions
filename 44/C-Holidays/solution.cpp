#include<bits/stdc++.h>
using namespace std;
const int N=1e5+5;
 int a[200];
 int main()
{
 int n,m;
 cin >> n >> m;
 for(int i=1;i<=m;i++)
 {
  int l ,r;
  cin >> l >> r;
  for(int j=l;j<=r;j++)
   a[j]++;
 }
 for(int i=1;i<=n;i++)
  if(a[i]!=1)
  {
   cout<<i<<" "<<a[i];
   return 0;
  }
 cout<<"OK";
   return 0;
}