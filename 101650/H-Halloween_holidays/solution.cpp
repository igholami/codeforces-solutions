//In the Name of God
//Ya Ali
 #include<bits/stdc++.h>
 #define err(A) cout<<#A<<" = "<<(A)<<endl
 using namespace std;
 int main()
{
  ios::sync_with_stdio(0);cin.tie(0);
   int a1,a2,a3,a4,a5;
  cin>>a1>>a2>>a3>>a4>>a5;
   if((a1<=a4 and a3<=a5) or (a3 <= a2 and a1 <= a5) or (a1+a3<=a5))
    cout<<"Yes"<<endl;
  else
    cout<<"No"<<endl;
   return 0;
}