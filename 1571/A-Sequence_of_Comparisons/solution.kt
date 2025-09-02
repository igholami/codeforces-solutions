import java.util.Scanner
 val input = Scanner(System.`in`)
 fun solve() {
    val s = input.nextLine()
    if (s.contains('>') && s.contains('<')) {
        println("?")
    } else if (!s.contains('>') && !s.contains('<')) {
        println("=")
    } else if (s.contains('>')) {
        println(">")
    } else {
        println("<")
    }
}
 fun main() {
    val n = input.nextLine().toInt()
    for (i in 1..n) {
        solve()
    }
}