import java.lang.Integer.max
import java.lang.Integer.min
 fun main(args: Array<String>) {
    val t = readLine()!!.toInt()
    for (i in 1..t) {
        var a = readLine()!!.split(" ").map { it.toInt() }
        var n = a[0]
        var m = a[1]
        var ans = MutableList(n) { 0 }
        var edges = mutableListOf<List<Int>>()
        var ok = true
        for (j in 0..m-1) {
            var b = readLine()!!.split(" ").map { it.toInt() }
            edges.add(b)
            var u = b[0] - 1
            var v = b[1] - 1
            var w = b[2]
            ans[u] = max(ans[u], w)
            ans[v] = max(ans[v], w)
        }
        for (b in edges) {
            var u = b[0] - 1
            var v = b[1] - 1
            var w = b[2]
            if (ans[u] > w && ans[v] > w)
                ok = false
        }
        if (!ok) {
            println("NO")
            continue
        }
        println("YES")
        ans.forEach { print("$it ") }
        println()
    }
}