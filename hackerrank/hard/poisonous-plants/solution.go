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
