# Square

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green) ![Rating](https://img.shields.io/badge/Rating-*800-blue) ![Contest](https://img.shields.io/badge/Contest-Codeforces%20Round%20920%20(Div.%203)-orange)

## Problem

A. Square
time limit per test1 second
memory limit per test256 megabytes

A square of positive (strictly greater than $$$0$$$) area is located on the coordinate plane, with sides parallel to the coordinate axes. You are given the coordinates of its corners, in random order. Your task is to find the area of the square.

Input

Each test consists of several testcases. The first line contains one integer $$$t$$$ ($$$1 \le t \le 100$$$) — the number of testcases. The following is a description of the testcases.

Each testcase contains four lines, each line contains two integers $$$x_i, y_i$$$ ($$$-1000\le x_i, y_i\le 1000$$$), coordinates of the corners of the square.

It is guaranteed that there is a square with sides parallel to the coordinate axes, with positive (strictly greater than $$$0$$$) area, with corners in given points.

Output

For each test case, print a single integer, the area of the square.

Example
input

```
31 24 51 54 2-1 11 -11 1-1 -145 1145 3917 1117 39
```

output

```
9
4
784

```

## Solution

**Language:** C++  
**Runtime:** 0 ms  
**Memory:** 0 KB  
**Submitted:** 2026-12-03T21:27:03.801Z  

```cpp

#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--) {
        int minX = INT_MAX;
        int maxX = INT_MIN;

        for (int i = 0; i < 4; i++) {
            int x, y;
            cin >> x >> y;

            minX = min(minX, x);
            maxX = max(maxX, x);
        }

        int side = maxX - minX;
        cout << side * side << '\n';
    }

    return 0;
}

```

---

[View on Codeforces](https://codeforces.com/problemset/status?my=on)