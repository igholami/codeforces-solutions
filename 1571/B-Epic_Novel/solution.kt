import java.lang.Integer.min
import java.util.Scanner
 val input = Scanner(System.`in`)
 fun solve() {
    val n = input.nextInt()
    val a = input.nextInt()
    val A = input.nextInt()
    val b = input.nextInt()
    val B = input.nextInt()
    val c = input.nextInt()
    println(min(c - a + A, B))
}
 fun main() {
    val n = input.nextInt()
    for (i in 1..n) {
        solve()
    }
}