/// In the name of God
#include <bits/stdc++.h>
 using namespace std;
typedef pair<int,int> pii;
typedef long long ll;
typedef long double ld;
typedef vector<ll> vi;
#define X first
#define Y second
#define all(o) o.begin(), o.end()
#define IOS ios::sync_with_stdio(0), cin.tie(0)
string tooo(int base,int num){
    int cur = 1, cur2 = 1;
    string ans;
    while(num)
    {
        int nxt = cur * base;
        for(int i=0; i<abs(base); i++)
        {
            int tmp = num - cur * i;
            if((num - cur * i) % nxt == 0)
            {
                num -= cur * i;
                ans += char('0' + i);
                break;
            }
        }
        cur = nxt;
        cur2 *= 10;
    }
    reverse(all(ans));
    if(ans.size() == 0) ans = "0";
    return ans;
}
int frooom(int base,int num){
    int cur = 1, ans = 0;
    while(num)
    {
        int x = num % 10;
        num /= 10;
        ans += cur * x;
        cur *= base;
    }
    return ans;
}
main(){
    IOS;
    while(1){
        string s;
        cin >> s;
        if(s == "end") return 0;
        int base = (s.back() == '0' ? -10 : '0' - s.back()), num;
        cin >> num;
        if(s[0] == 'f')
            cout << frooom(base, num) << '\n';
        else
            cout << tooo(base, num) << '\n';
    }
}