import java.lang.Integer.min
 fun main(args: Array<String>) {
    val t = readLine()!!.toInt()
    for (i in 1..t) {
        var a = readLine()!!.split(" ").map { it.toInt() }
        var b = readLine()!!.split(" ").map { it.toInt() }
        val n = a[0]
        val k : Long = a[1].toLong()
        val x = a[2]
        val y = a[3]
        b = b.sorted()
        var cnt = 0
        var sum: Long = 0
        while (cnt < n && sum + b[cnt] <= k * n) {
            sum += b[cnt]
            cnt += 1
        }
        var ans = (n - cnt) * x + y
        var ans2 = b.filter { it > k }.count() * x
        println(min(ans, ans2))
    }
}