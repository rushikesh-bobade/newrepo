# Sherlock and Cost

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

In this challenge, you will be given an array $B$ and must determine an array $A$.  There is a special rule:  For all $i$, $A[i] \le B[i]$.  That is, $A[i]$ can be any number you choose such that $1 \le A[i] \le B[i]$.  Your task is to select a series of $A[i]$ given $B[i]$ such that the sum of the absolute difference of consecutive pairs of $A$ is maximized.  This will be the array's *cost*, and will be represented by the variable $S$ below. 

The equation can be written:

$$S = \sum_\limits{i = 2}^{N} |A[i] - A[i-1]|$$

For example, if the array $B=[1,2,3]$, we know that $1 \le A[1] \le 1$, $1 \le A[2] \le 2$, and $1 \le A[3] \le 3$.  Arrays meeting those guidelines are:
```
[1,1,1], [1,1,2], [1,1,3]
[1,2,1], [1,2,2], [1,2,3]
```
Our calculations for the arrays are as follows:
```
|1-1| + |1-1| = 0	|1-1| + |2-1| = 1	|1-1| + |3-1| = 2
|2-1| + |1-2| = 2	|2-1| + |2-2| = 1	|2-1| + |3-2| = 2
```

The maximum value obtained is $2$.

**Function Description**

Complete the *cost* function in the editor below.  It should return the maximum value that can be obtained.  

cost has the following parameter(s):  

- *B*: an array of integers  

**Input Format**

The first line contains the integer $t$, the number of test cases. 

Each of the next $t$ pairs of lines is a test case where:  
- The first line contains an integer $n$, the length of $B$  
- The next line contains $n$ space-separated integers $B[i]$  


**Constraints**

- $1 \le t \le 20$ 
- $1 \lt n \le 10^5$
- $1 \le B[i] \le 100$


**Output Format**

For each test case, print the maximum sum on a separate line.

## Solution

**Language:** C++  
**Runtime:** 8 ms  
**Memory:** 8.8 MB  
**Submitted:** 2026-12-03T19:44:34.472Z  

```cpp
#include <bits/stdc++.h>

using namespace std;

string ltrim(const string &);
string rtrim(const string &);
vector<string> split(const string &);

/*
 * Complete the 'cost' function below.
 *
 * The function is expected to return an INTEGER.
 * The function accepts INTEGER_ARRAY B as parameter.
 */


int cost(vector<int> B) {

    int n = B.size();

    int low = 0;
    int high = 0;

    for (int i = 1; i < n; i++) {

        int newLow = max(
            low,
            high + B[i - 1] - 1
        );

        int newHigh = max(
            low + B[i] - 1,
            high + abs(B[i] - B[i - 1])
        );

        low = newLow;
        high = newHigh;
    }

    return max(low, high);
}


int main()
{
    ofstream fout(getenv("OUTPUT_PATH"));

    string t_temp;
    getline(cin, t_temp);

    int t = stoi(ltrim(rtrim(t_temp)));

    for (int t_itr = 0; t_itr < t; t_itr++) {
        string n_temp;
        getline(cin, n_temp);

        int n = stoi(ltrim(rtrim(n_temp)));

        string B_temp_temp;
        getline(cin, B_temp_temp);

        vector<string> B_temp = split(rtrim(B_temp_temp));

        vector<int> B(n);

        for (int i = 0; i < n; i++) {
            int B_item = stoi(B_temp[i]);

            B[i] = B_item;
        }

        int result = cost(B);

        fout << result << "\n";
    }

    fout.close();

    return 0;
}

string ltrim(const string &str) {
    string s(str);

    s.erase(
        s.begin(),
        find_if(s.begin(), s.end(), not1(ptr_fun<int, int>(isspace)))
    );

    return s;
}

string rtrim(const string &str) {
    string s(str);

    s.erase(
        find_if(s.rbegin(), s.rend(), not1(ptr_fun<int, int>(isspace))).base(),
        s.end()
    );

    return s;
}

vector<string> split(const string &str) {
    vector<string> tokens;

    string::size_type start = 0;
    string::size_type end = 0;

    while ((end = str.find(" ", start)) != string::npos) {
        tokens.push_back(str.substr(start, end - start));

        start = end + 1;
    }

    tokens.push_back(str.substr(start));

    return tokens;
}

```

---

[View on HackerRank](https://www.hackerrank.com/challenges/sherlock-and-cost/problem)