import java.lang.Integer.min
import java.lang.Math.max
import java.util.Scanner
 val input = Scanner(System.`in`)
 fun solve() {
    val n = input.nextInt()
    val m = input.nextInt()
    var first = MutableList(n) {i -> 0}
    var last = MutableList(n) {i -> 0}
    var cnt = MutableList(n) {i -> MutableList(n) {j -> 0} }
    var a = 0
    var b = 0
    for (i in 1..m) {
        val x = input.nextInt()
        val y = input.nextInt()
        if (i == 1) {
            a = x - 1
            b = y - 1
        }
        first[x-1] += 1
        last[y-1] += 1
        cnt[x-1][y-1] += 1
    }
    var mx = 0
    for (i in 0..n-1) {
        for (j in 0..n-1) {
            if (i == j)
                continue
            val both = cnt[i][j]
            val once = first[i] + last[j] - 2 * both
            if (a == i && b == j)
                mx = max(mx, 1)
            else if (a != i && b != j)
                mx = max(mx, once + both + 1)
            else
                mx = max(mx, both + 1)
        }
    }
    println(mx)
}
 fun main() {
    val n = 1
    for (i in 1..n) {
        solve()
    }
}