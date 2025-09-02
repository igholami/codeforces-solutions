//Let Our Voices Echo
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef double ld;
typedef complex<ld> point;
const int MAX=2e5+9,MOD=1e9+7;
int t,n,a[MAX];
int main()
{
 cin>>t;
 for (int _=0;_<t;_++)
 {
  cin>>n;
  for (int i=0;i<n;i++) 
   scanf("%d",&a[i]);
  sort(a,a+n,greater<int>());
  int ans=0;
  for (int i=0;i<n;i++)
   if (i%3!=2) 
    ans+=a[i];
  cout<<"Case #"<<_+1<<": "<<ans<<'\n';
 }
 return 0;
}