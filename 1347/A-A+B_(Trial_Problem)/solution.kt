fun main(args: Array<String>) {
    val n = readLine()!!.toInt()
    for (i in 1..n) {
        val a = readLine()!!.split(" ").map { it.toInt() }
        println(a.sum())
    }
}