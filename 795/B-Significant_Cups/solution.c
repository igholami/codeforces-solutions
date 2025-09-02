#include<stdio.h>
#include<string.h>
#include<stdlib.h>
 #define N 100*1000+7
 int a[N], A[N];
int b[N], B[N];
int ia[N], ib[N];
 int comp1 (const void * elem1, const void * elem2) 
{
    int f = a[*((int*)elem1)];
    int s = a[*((int*)elem2)];
    if (f == s)
    {
        int F = A[*((int*)elem1)];
        int S = A[*((int*)elem2)];
        if (F > S) return -1;
        if (F < S) return 1;
        return 0;
    }
    if (f > s) return  1;
    if (f < s) return -1;
    return 0;
}
 int comp2 (const void * elem1, const void * elem2) 
{
    int f = b[*((int*)elem1)];
    int s = b[*((int*)elem2)];
    if (f == s)
    {
        int F = B[*((int*)elem1)];
        int S = B[*((int*)elem2)];
        if (F > S) return -1;
        if (F < S) return 1;
        return 0;
    }
    if (f > s) return  1;
    if (f < s) return -1;
    return 0;
}
 int main()
{
    int n, m, w;
    scanf("%d %d %d", &n, &m, &w);
    for (int i=0; i<n; i++)
        scanf("%d %d", a + i, A + i);
    for (int i=0; i<m; i++)
        scanf("%d %d", b + i, B + i);
    for (int i=0; i<n; i++)
        ia[i] = i;
    for (int i=0; i<m; i++)
        ib[i] = i;
    qsort (ia, n, sizeof(*ia), comp1);
    qsort (ib, m, sizeof(*ib), comp2);
    long long sum = 0, res = 0;
    for (int i=0; i<m; i++)
        sum += B[ib[i]], res += b[ib[i]];
    int p = 0;
    long long SUM = 0, RES = 0;
    long long ans = 0;
    for (int i=n-1; i>=0; i--)
    {
        SUM += A[ia[i]];
        RES += a[ia[i]];
        while (p+1 < m && SUM + sum > w)
            sum -= B[ib[p]], res -= b[ib[p]], p++;
        if (SUM + sum <= w && ans < RES + res)
            ans = RES + res;
    }
    printf("%I64d\n", ans);
    return 0;
}