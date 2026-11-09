fun main(args: Array<String>) {
    val n = readln().toInt()

    val result = if (n % 2 == 0) "${n} is even" else "${n} is odd"
    print(result)
}
