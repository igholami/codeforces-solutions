#include <iostream>                                                                                           
#include <cmath>                                                                                              
#include <algorithm>                                                                                          
#include <vector>                                                                                                     
                                                                                                              using namespace std;                                                                                          
                                                                                                          typedef long long ll;                                                                                         
                                                                                                              const int N = 1e5 + 10;                                                                                       
    vector<int> ans(9);                                                                                                        
                                                                                                              int main()                                                                                                    
{ 
 ios::sync_with_stdio(false);                                                                
   int n;
 cin >> n;
  int t = 1;
  while (n)
 {
  for (int i=0; i<n%10; i++)
   ans[i] += t;
  n/=10;
  t*=10;
 }
  sort(ans.begin(), ans.end());
  int cnt = 0;
  for (int i=0; i<ans.size(); i++)
  if (ans[i] > 0)
   cnt++;
  cout << cnt << "\n";
  for (int i=0; i<ans.size(); i++)
  if (ans[i] > 0)
   cout << ans[i] << " ";
                                                                                                                 return 0;                                                                                                  
}