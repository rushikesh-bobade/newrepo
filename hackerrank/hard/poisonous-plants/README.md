# Poisonous Plants

![Difficulty](https://img.shields.io/badge/Difficulty-Hard-red)

## Problem

There are a number of plants in a garden. Each of the plants has been treated with some amount of pesticide. After each day, if any plant has more pesticide than the plant on its left, being weaker than the left one, it dies.  
  
You are given the initial values of the pesticide in each of the plants. Determine the number of days after which no plant dies, i.e. the time after which there is no plant with more pesticide content than the plant to its left.  
  
**Example**  

$p = [3,6,2,7,5]$  // pesticide levels

Use a $1$-indexed array.  On day $1$, plants $2$ and $4$ die leaving $p' = [3,2,5]$.  On day $2$, plant $3$ in $p'$ dies leaving $p'' = [3,2]$.  There is no plant with a higher concentration of pesticide than the one to its left, so plants stop dying after day $2$.  

**Function Description**  
Complete the function *poisonousPlants* in the editor below.  

poisonousPlants has the following parameter(s):

- *int p[n]*: the pesticide levels in each plant  

Returns  
- *int*: the number of days until plants no longer die from pesticide  

**Input Format**

The first line contains an integer $n$, the size of the array $p$.  
The next line contains $n$ space-separated integers $p[i]$.  


**Constraints**

$1 \le n \le 10^5$  
$0 \le p[i] \le 10^9$

**Output Format**

## Solution

**Language:** Java  
**Runtime:** 56 ms  
**Memory:** 32.8 MB  
**Submitted:** 2026-12-03T19:47:36.266Z  

```java
import java.io.*;
import java.math.*;
import java.security.*;
import java.text.*;
import java.util.*;
import java.util.concurrent.*;
import java.util.function.*;
import java.util.regex.*;
import java.util.stream.*;
import static java.util.stream.Collectors.joining;
import static java.util.stream.Collectors.toList;

class Result {

    /*
     * Complete the 'poisonousPlants' function below.
     *
     * The function is expected to return an INTEGER.
     * The function accepts INTEGER_ARRAY p as parameter.
     */

  
public static int poisonousPlants(List<Integer> p) {

    // Stack stores {pesticide, deathDay}
    Stack<int[]> stack = new Stack<>();

    int maxDays = 0;

    for (int pesticide : p) {

        int days = 0;

        // Remove plants with pesticide >= current plant
        while (!stack.isEmpty() &&
               stack.peek()[0] >= pesticide) {

            days = Math.max(days, stack.pop()[1]);
        }

        // If a smaller plant exists on the left,
        // current plant dies one day after the
        // latest popped plant's death day.
        if (!stack.isEmpty()) {
            days++;
        }

        maxDays = Math.max(maxDays, days);

        stack.push(new int[]{pesticide, days});
    }

    return maxDays;
}

}

public class Solution {
    public static void main(String[] args) throws IOException {
        BufferedReader bufferedReader = new BufferedReader(new InputStreamReader(System.in));
        BufferedWriter bufferedWriter = new BufferedWriter(new FileWriter(System.getenv("OUTPUT_PATH")));

        int n = Integer.parseInt(bufferedReader.readLine().trim());

        List<Integer> p = Stream.of(bufferedReader.readLine().replaceAll("\\s+$", "").split(" "))
            .map(Integer::parseInt)
            .collect(toList());

        int result = Result.poisonousPlants(p);

        bufferedWriter.write(String.valueOf(result));
        bufferedWriter.newLine();

        bufferedReader.close();
        bufferedWriter.close();
    }
}

```

---

[View on HackerRank](https://www.hackerrank.com/challenges/poisonous-plants/problem)