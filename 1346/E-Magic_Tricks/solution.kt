import java.lang.Integer.max
import java.lang.Integer.min
 fun main(args: Array<String>) {
    val t = 1
    for (i in 1..t) {
        var a = readLine()!!.split(" ").map { it.toInt() }
        var n = a[0]
        var m = a[1]
        var k = a[2] - 1
        val inf = m + 1
        var number = MutableList(n) { inf }
        number[k] = 0
        for (j in 0..m-1) {
            var b = readLine()!!.split(" ").map { it.toInt() }
            var u = b[0] - 1
            var v = b[1] - 1
            if (number[v] < number[u]) {
                u = b[1] - 1
                v = b[0] - 1
            }
            if (number[u] != inf) {
                if (number[v] == inf)
                    number[v] = number[u]
                else if (number[v] == number[u])
                    number[u] -= 1
                else
                    number[v] = number[u]
                number[u] += 1
            }
        }
        number.forEach { if (it == inf) print("-1 ") else print("$it ") }
        println()
    }
}