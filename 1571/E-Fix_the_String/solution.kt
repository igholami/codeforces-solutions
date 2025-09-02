import java.lang.Integer.min
import java.lang.Math.max
import java.util.Scanner
 val input = Scanner(System.`in`)
 fun solve() {
    val n = input.nextInt()
    val s = input.next()
    val ss = MutableList(s.length) {i -> s[i]}
    val t = input.next()
    var ans = 0
    for (i in 0..n-4) {
        if (t[i] == '1') {
            if ((i+1 < t.length && t[i+1] == '1') || (i+3 < t.length && t[i+3] == '1')) {
                println(-1)
                return
            }
            val res1 = "()()"
            var cnt1 = 0
            for (j in 0..3) {
                if (res1[j] != ss[i + j])
                    cnt1++
            }
            val res2 = "(())"
            var cnt2 = 0
            for (j in 0..3) {
                if (res2[j] != ss[i + j])
                    cnt2++
            }
            if ((i+2 < t.length && t[i+2] == '1') || cnt1 < cnt2) {
                ans += cnt1
                for (j in 0..3)
                    ss[i+j] = res1[j]
            } else {
                ans += cnt2
                for (j in 0..3)
                    ss[i+j] = res2[j]
            }
        }
    }
    println(ans)
}
 fun main() {
    val n = input.nextInt()
    for (i in 1..n) {
        solve()
    }
}