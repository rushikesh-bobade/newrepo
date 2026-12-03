import java.io.*
import java.math.*
import java.security.*
import java.text.*
import java.util.*
import java.util.concurrent.*
import java.util.function.*
import java.util.regex.*
import java.util.stream.*
import kotlin.collections.*
import kotlin.comparisons.*
import kotlin.io.*
import kotlin.jvm.*
import kotlin.jvm.functions.*
import kotlin.jvm.internal.*
import kotlin.ranges.*
import kotlin.sequences.*
import kotlin.text.*

/*
 * Complete the 'cost' function below.
 *
 * The function is expected to return an INTEGER.
 * The function accepts INTEGER_ARRAY B as parameter.
 */


fun cost(B: Array<Int>): Int {

    var low = 0
    var high = 0

    for (i in 1 until B.size) {

        val newLow = maxOf(
            low,
            high + B[i - 1] - 1
        )

        val newHigh = maxOf(
            low + B[i] - 1,
            high + kotlin.math.abs(B[i] - B[i - 1])
        )

        low = newLow
        high = newHigh
    }

    return maxOf(low, high)
}


fun main(args: Array<String>) {
    val t = readLine()!!.trim().toInt()

    for (tItr in 1..t) {
        val n = readLine()!!.trim().toInt()

        val B = readLine()!!.trimEnd().split(" ").map{ it.toInt() }.toTypedArray()

        val result = cost(B)

        println(result)
    }
}
