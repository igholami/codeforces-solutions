import java.lang.Integer.min
 fun main(args: Array<String>) {
    val t = readLine()!!.toInt()
    for (i in 1..t) {
        val a = readLine()!!.split(" ").map { it.toInt() }
        val s = readLine()!!
        val n = a[0]
        val k1 = a[1]
        val k2 = a[2]
        var cnt = 0
        var ans = 0
        for (j in 0..n) {
            if (j == n || s[j] == '0') {
                ans += (cnt+1) / 2 * k1 + cnt / 2 * min(k1, k2 - k1)
                cnt = 0
            }
            else {
                cnt += 1
            }
        }
        println("$ans")
    }
}