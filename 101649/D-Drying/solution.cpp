//In the Name of God
//Ya Ali
 #include<bits/stdc++.h>
 #define int long long
 #define err(A) cout<<#A<<" = "<<(A)<<endl
 using namespace std;
 const int maxn=100100;
 int n;
int a[maxn];
int k;
 bool check(int x)
{
  int tot=0;
  for(int i=0;i<n;i++)
    if(a[i]>x)
      tot+=(a[i]-x+k-1)/k;
  return tot<=x;
}
 int32_t main()
{
  freopen("drying.in","r",stdin);
  freopen("drying.out","w",stdout);
    ios::sync_with_stdio(0);cin.tie(0);
   cin>>n;
   for(int i=0;i<n;i++)
    cin>>a[i];
   sort(a,a+n);
  reverse(a,a+n);
    cin>>k;
  k--;
   int l=0,r=a[0];
   while(l<r-1 and k)
    {
      int mid=(l+r)/2;
      if(check(mid))
 r=mid;
      else
 l=mid;
    }
   cout<<r<<endl;
    return 0;
}