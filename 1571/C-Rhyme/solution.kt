import java.lang.Integer.min
import java.lang.Math.max
import java.util.Scanner
 val input = Scanner(System.`in`)
 fun solve() {
    val n = input.nextLine().toInt()
    var mx = -1
    var mn = 200 * 1000 + 8;
    for (i in 1..n) {
        val (s, t, x) = input.nextLine().split(' ')
        val b = x.toInt()
        var p = 0
        while (p < s.length && p < t.length && s[s.length - 1 - p] == t[t.length - 1 - p])
            p++;
        if (b == 1)
            mn = min(mn, p)
        else
            mx = max(mx, p)
    }
    println(max(0, mn - mx))
    for (i in mx+1..mn) {
        println(i)
    }
}
 fun main() {
    val n = input.nextLine().toInt()
    for (i in 1..n) {
        solve()
    }
}