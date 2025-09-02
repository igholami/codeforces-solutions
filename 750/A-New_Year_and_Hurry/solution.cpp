#include <bits/stdc++.h>
 using namespace std;
 int main(){
    int n, k;
    cin >> n >> k;
    k = 240 - k;
    int sum = 0, ans = 0;
    for(int i=1; i<=n; i++){
        sum += i * 5;
        if(sum > k) break;
        ans++;
    }
    cout << ans << endl;
    }