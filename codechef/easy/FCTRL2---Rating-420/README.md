# FCTRL2 - Rating 420

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

### Small factorials

You are asked to calculate factorials of some small positive integers.

### Input

An integer t, 1<=t<=100, denoting the number of testcases, followed by t lines, each containing a single integer n, 1 <= n <= 100

### Output

For each integer n given at input, display a line with the value of n!

 **Note:**  For larger numbers, their factorial can overflows any available numeric data type in C.

### Sample 1:
Input
Output

```
4
1
2
5
3
```

```
1
2
120
6
```

## Solution

**Language:** JavaScript  
**Runtime:** 0.14 s  
**Memory:** N/A  
**Submitted:** 2026-12-03T19:58:08.978Z  

```js

const fs = require('fs');

const input = fs.readFileSync(0, 'utf8').trim().split(/\s+/).map(Number);

const t = input[0];
const results = [];

for (let i = 1; i <= t; i++) {
    const n = input[i];
    let factorial = 1n;

    for (let j = 2; j <= n; j++) {
        factorial *= BigInt(j);
    }

    results.push(factorial.toString());
}

console.log(results.join('\n'));

```

---

[View on CodeChef](https://www.codechef.com/problems/FCTRL2)