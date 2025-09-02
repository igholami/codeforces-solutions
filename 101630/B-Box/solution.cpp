//sobskdrbhvk
//remember the flying, the bird dies ):(
#include <bits/stdc++.h>
 using namespace std;
 int getx(int a[3]) {
 return a[0] + 2 * a[2];
}
 int gety(int a[3]) {
 return 2 * a[1] + 2 * a[2];
}
 int getx2(int a[3]) {
 return a[0] + a[2];
}
 int gety2(int a[3]) {
 return 3 * a[1] + a[0] + a[2];
}
 int main() {
 int a[3], w, h;
 cin >> a[0] >> a[1] >> a[2] >> w >> h;
 sort(a, a + 3);
 do {
  if (getx(a) <= w and gety(a) <= h) {
   cout << "Yes";
   return 0;
  }
 } while(next_permutation(a, a + 3));
 sort(a, a + 3);
 do {
  if (getx2(a) <= w and gety2(a) <= h) {
   cout << "Yes";
   return 0;
  }
 } while(next_permutation(a, a + 3));
 sort(a, a + 3);
 swap(w, h);
 do {
  if (getx(a) <= w and gety(a) <= h) {
   cout << "Yes";
   return 0;
  }
 } while(next_permutation(a, a + 3));
 sort(a, a + 3);
 do {
  if (getx2(a) <= w and gety2(a) <= h) {
   cout << "Yes";
   return 0;
  }
 } while(next_permutation(a, a + 3));
 cout << "No";
 return 0;
}