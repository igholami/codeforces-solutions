import java.util.Scanner;
 public class StringTask {
    public static void main(String[] args) {
        Scanner in = new Scanner(System.in);
        int n = in.nextInt();
        int A = in.nextInt();
        int B = in.nextInt();
        String s = in.next();
        int cnt = 0;
        for (int i=0; i<n; i++)
            if (s.charAt(i) == '1')
                cnt++;
        long res = ((long)(1000))*1000*1000*1000*1000*1000;
        for (long i=1; i<=cnt; i++)
        {
            long x = (n - i) / i;
            long y = (n - 1) / i;
            long Y = (n - i) % i;
            long X = i - Y;
            long now = A * i + ((X * x * x) + (Y * y * y)) * B;
            if (res > now)
                res = now;
        }
        System.out.println(res);
    }
}