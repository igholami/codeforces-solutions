//Let Our Voices Echo
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef long double ld;
const int Ma1X=200;
int r,c,n,m;
string a[Ma1X];
set<string> s;
string f(int x,int y) 
{
 string a1,a2;
 for (int i=0;i<n;i++)
  for (int j=0;j<m;j++)
   a1+=a[x+i][y+j];
 a2=a1;
 reverse(a2.begin(),a2.end());
 if (n!=m) return min(a1,a2);
 string a3,a4;
 for (int j=0;j<m;j++)
  for (int i=n-1;i>=0;i--)
   a3+=a[x+i][y+j];
 a4=a3;
 reverse(a4.begin(),a4.end());
 return min({a1,a2,a3,a4});
}
 int main() 
{
 ios_base::sync_with_stdio(false),cin.tie(0),cout.tie(0);
 cin>>r>>c;
 for (int i=0;i<r;i++) cin>>a[i];
 while (a[n+1][1]!='#') n++;
 while (a[1][m+1]!='#') m++;
 for (int i=1;i<r;i+=n+1)
  for (int j=1;j<c;j+=m+1)
   s.insert(f(i,j));
 cout<<s.size()<<endl;
 return 0;
}