import java.lang.Math.abs
import java.lang.Math.min
  fun gcd(x: Int, y:Int): Int {
    return if (y == 0) x else gcd(y, x % y)
}
  fun main(args: Array<String>) {
    val t = 1
    for (xxx in 1..t) {
        var in1 = readLine()!!.split(" ").map { it.toInt() }
        var n = in1[1]
        var m = in1[0]
         val mx = 1000 * 1000 * 2
        val key = HashMap<Int, Int>()
        var pp = readLine()!!.split(" ").map { it.toInt() }
        var p = HashSet<Int>()
        for (num in pp) {
            var tmp = num
            while (tmp < mx) {
                if (!p.contains(tmp)) {
                    p.add(tmp)
                    key[tmp] = num
                }
                tmp += num
            }
        }
        var x = readLine()!!.split(" ").map { it.toInt() }
        if (n == 2) {
            println("YES")
            println("${x[0]} ${pp[0]}")
            println("${x[1]} ${pp[0]}")
            return
        }
        for (i in 0..min(2, n-1))
            for (j in i+1..min(2, n-1)) {
                val diss1 = x[j] - x[i]
                if (!p.contains(diss1))
                    continue
                for (dis1 in pp) {
                    if (diss1 % dis1 != 0)
                        continue
                    val rem = x.filter { it % dis1 != x[i] % dis1 }
                    if (rem.isEmpty()) {
                        println("YES")
                        println("${x[i]} ${dis1}")
                        println("${x[i]} ${dis1}")
                        return
                    }
                    val g = rem.zip(rem.subList(1, rem.size)).map { (x, y) -> y - x }.reduce { acc, i -> gcd(acc, i) }
                    if (!p.contains(g))
                        continue
                    println("YES")
                    println("${x[i]} ${dis1}")
                    if (g == 0)
                        println("${rem.first()} ${dis1}")
                    else
                        println("${rem.first()} ${key[g]}")
                    return
                }
            }
        println("NO")
    }
}