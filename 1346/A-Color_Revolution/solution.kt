fun main(args: Array<String>) {
    val n = readLine()!!.toInt()
    for (i in 1..n) {
        val a = readLine()!!.split(" ").map { it.toInt() }
        val x = a[0]
        val k = a[1]
        val total = 1 + k + k * k + k * k * k
        var s = x / total
        for (j in 1..4) {
            print("$s ")
            s *= k
        }
        println()
    }
}