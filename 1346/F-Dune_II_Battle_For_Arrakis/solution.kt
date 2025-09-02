import java.lang.Math.abs
 fun calc(row: List<Long>): Long {
    val sum = row.sum()
    var i = 0
    var now = 0L
    while (i < row.size && (now + row[i]) * 2 <= sum) {
        now += row[i]
        i += 1
    }
    var ans: Long = 0
    row.forEachIndexed { ind, v ->
        ans += abs(ind - i) * v
    }
    return ans
}
 fun main(args: Array<String>) {
    val t = 1
    for (xxx in 1..t) {
        var in1 = readLine()!!.split(" ").map { it.toInt() }
        var n = in1[0]
        var m = in1[1]
        var q = in1[2]
        var a = MutableList(n) { mutableListOf<Long>() }
        var row = MutableList(n) { 0L }
        var col = MutableList(m) { 0L }
        for (i in 0..n-1) {
            a[i] = readLine()!!.split(" ").map { it.toLong() }.toMutableList()
            row[i] = a[i].sum()
        }
        for (i in 0..n-1)
            for (j in 0..m-1)
                col[j] += a[i][j]
        for (i in 0..q) {
            print(calc(row) + calc(col))
            print(" ")
            if (i != q) {
                val in1 = readLine()!!.split(" ").map { it.toInt() }
                val r = in1[0] - 1
                val c = in1[1] - 1
                val v = in1[2].toLong()
                row[r] -= a[r][c]
                col[c] -= a[r][c]
                a[r][c] = v
                row[r] += a[r][c]
                col[c] += a[r][c]
            }
        }
        println()
    }
}