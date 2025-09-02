import java.lang.Integer.min
import java.lang.Math.max
import java.util.Scanner
 val input = Scanner(System.`in`)
 fun solve() {
    val n = input.nextInt()
    var m = input.nextInt()
    var all = mutableListOf<Int>()
    var allInd = mutableListOf<Int>()
    var mark = mutableListOf<Int>()
    val ans = MutableList(n) { i -> 0 }
    var tot = 0
    for (i in 0..n - 1) {
        val x = input.nextInt()
        val t = input.nextInt()
        if (t == 1) {
            ans[i] = m - x + 1
            m -= x
        } else {
            all.add(x)
            allInd.add(i)
            mark.add(0)
            tot += x
        }
    }
    if (m < 0) {
        println(-1)
        return
    }
    var dp = MutableList(m + 1) { i -> -1 }
    dp[0] = 0
    for (i in 0..all.size - 1) {
        val x = all[i]
        for (i in m - x downTo 0) {
            if (dp[i] != -1)
                dp[i + x] = i + 1
        }
    }
    var a = 2
    var b = 1
    for (i in 0..m)
        if (dp[i] != -1 && i <= m / 2 && tot - i <= (m + 1) / 2) {
            var tmp = i
            while (dp[tmp] != 0) {
                val x = all[dp[tmp] - 1]
                val ind = allInd[dp[tmp] - 1]
                mark[dp[tmp] - 1] = 1
                ans[ind] = a
                a += 2 * x
                tmp -= x
            }
            for (j in 0..all.size - 1) {
                if (mark[j] == 0) {
                    val x = all[j]
                    val ind = allInd[j]
                    ans[ind] = b
                    b += 2 * x
                }
            }
            for (x in ans)
                println(x)
            return
        }
    println(-1)
}
 fun main() {
    val n = 1
    for (i in 1..n) {
        solve()
    }
}