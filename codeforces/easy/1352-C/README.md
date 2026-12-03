# K-th Not Divisible by n

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green) ![Rating](https://img.shields.io/badge/Rating-*1200-blue) ![Contest](https://img.shields.io/badge/Contest-Codeforces%20Round%20640%20(Div.%204)-orange)

## Problem

C. K-th Not Divisible by n
time limit per test1 second
memory limit per test256 megabytes

You are given two positive integers $$$n$$$ and $$$k$$$. Print the $$$k$$$-th positive integer that is not divisible by $$$n$$$.

For example, if $$$n=3$$$, and $$$k=7$$$, then all numbers that are not divisible by $$$3$$$ are: $$$1, 2, 4, 5, 7, 8, 10, 11, 13 \dots$$$. The $$$7$$$-th number among them is $$$10$$$.

Input

The first line contains an integer $$$t$$$ ($$$1 \le t \le 1000$$$) — the number of test cases in the input. Next, $$$t$$$ test cases are given, one per line.

Each test case is two positive integers $$$n$$$ ($$$2 \le n \le 10^9$$$) and $$$k$$$ ($$$1 \le k \le 10^9$$$).

Output

For each test case print the $$$k$$$-th positive integer that is not divisible by $$$n$$$.

Example
input

```
6
3 7
4 12
2 1000000000
7 97
1000000000 1000000000
2 1

```

output

```
10
15
1999999999
113
1000000001
1

```

## Solution

**Language:** Java  
**Runtime:** 0 ms  
**Memory:** 0 KB  
**Submitted:** 2026-12-03T21:29:41.112Z  

```java

import java.util.Scanner;

public class Main {
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);

        int t = sc.nextInt();

        while (t-- > 0) {
            long n = sc.nextLong();
            long k = sc.nextLong();

            long answer = k + (k - 1) / (n - 1);

            System.out.println(answer);
        }

        sc.close();
    }
}

```

---

[View on Codeforces](https://codeforces.com/problemset/status?my=on)