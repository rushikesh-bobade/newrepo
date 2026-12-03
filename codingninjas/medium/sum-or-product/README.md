# Sum or Product

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

# Sum or Product
Easy
0/40
Average time to solve is 15m
Contributed by
Ankush
1557 upvotes
Asked in companies
## Problem statement
Send feedback

You are given a number ‘N’ and a query ‘Q.’ If ‘Q’ is 1, then you have to return the sum of all integers from 1 to ‘N,’ else if ‘Q’ is equal to 2 then you have to return the product of all integers from 1 to ‘N.’ Since the product can be very large, return it modulo 10 ^ 9 + 7.

For example

```
Given ‘N’ = 4, ‘Q’ = 1. 
Then the answer is 10 because the sum of all integers between 1 and 4 are 1, 2, 3, and 4. Hence 1 + 2 + 3 + 4 is equal to 10.

```

Detailed explanation (Input/output format, Notes, Images)
 **Constraints:** 

```
1 <= ‘T’ <= 10
1 <= ‘N’ <= 10^4
1 <= ‘Q’ <= 2

Time Limit: 1 sec.

```

#### Sample Input 1 :

```
2
4 1 
4 2

```

#### Sample Output 1 :

```
10
24 

```

#### Explanation of the Sample Input 1:

```
In the first test case, the answer is 10 because all integers between 1 and 4 are 1, 2, 3, and 4. Hence 1 + 2 + 3 + 4 is equal to 10.

In the second test case, the answer is 25 because all integers between 1 and 4 are 1, 2, 3, and 4. Hence 1  *2*  3 * 4 is equal to 24.

```

#### Sample Input 2 :

```
2
5 1
5 2 

```

#### Sample Output 2 :

```
15
120

```

## Solution

**Language:** C++  
**Runtime:** 0.019 ms  
**Memory:** 8628 MB  
**Submitted:** 2026-12-03T21:33:37.310Z  

```cpp
long long int sumOrProduct(long long int n, long long int q)
{
    const long long MOD = 1000000007;

    if (q == 1) {
        return (n * (n + 1)) / 2;
    }

    long long ans = 1;

    for (long long i = 1; i <= n; i++) {
        ans = (ans * i) % MOD;
    }

    return ans;
}
```

---

[View on Coding Ninjas](https://www.naukri.com/code360/problems/sum-or-product_920478?interviewProblemRedirection=true&leftPanelTabValue=SUBMISSION)