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

**Language:** Go  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-03T19:49:07.188Z  

```go
package main

import (
    "bufio"
    "fmt"
    "io"
    "os"
    "strconv"
    "strings"
)

/*
 * Complete the 'poisonousPlants' function below.
 *
 * The function is expected to return an INTEGER.
 * The function accepts INTEGER_ARRAY p as parameter.
 */


func poisonousPlants(p []int32) int32 {

    // Stack stores {pesticide, deathDay}
    type Plant struct {
        pesticide int32
        days      int32
    }

    stack := make([]Plant, 0)

    var maxDays int32 = 0

    for _, pesticide := range p {

        var days int32 = 0

        // Remove plants with pesticide >= current
        for len(stack) > 0 &&
            stack[len(stack)-1].pesticide >= pesticide {

            top := stack[len(stack)-1]
            days = max(days, top.days)

            stack = stack[:len(stack)-1]
        }

        // Current plant dies if a smaller plant
        // exists on its left
        if len(stack) > 0 {
            days++
        }

        maxDays = max(maxDays, days)

        stack = append(stack, Plant{
            pesticide: pesticide,
            days:      days,
        })
    }

    return maxDays
}


func main() {
    reader := bufio.NewReaderSize(os.Stdin, 16 * 1024 * 1024)

    stdout, err := os.Create(os.Getenv("OUTPUT_PATH"))
    checkError(err)

    defer stdout.Close()

    writer := bufio.NewWriterSize(stdout, 16 * 1024 * 1024)

    nTemp, err := strconv.ParseInt(strings.TrimSpace(readLine(reader)), 10, 64)
    checkError(err)
    n := int32(nTemp)

    pTemp := strings.Split(strings.TrimSpace(readLine(reader)), " ")

    var p []int32

    for i := 0; i < int(n); i++ {
        pItemTemp, err := strconv.ParseInt(pTemp[i], 10, 64)
        checkError(err)
        pItem := int32(pItemTemp)
        p = append(p, pItem)
    }

    result := poisonousPlants(p)

    fmt.Fprintf(writer, "%d\n", result)

    writer.Flush()
}

func readLine(reader *bufio.Reader) string {
    str, _, err := reader.ReadLine()
    if err == io.EOF {
        return ""
    }

    return strings.TrimRight(string(str), "\r\n")
}

func checkError(err error) {
    if err != nil {
        panic(err)
    }
}

```

---

[View on HackerRank](https://www.hackerrank.com/challenges/poisonous-plants/problem)