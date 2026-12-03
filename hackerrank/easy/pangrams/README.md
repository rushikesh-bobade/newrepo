# Pangrams

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

A *pangram* is a string that contains every letter of the alphabet.  Given a sentence determine whether it is a pangram in the English alphabet.  Ignore case.  Return either `pangram` or `not pangram` as appropriate.

**Example**  
$s = \text{'The quick brown fox jumps over the lazy dog'}$  

The string contains all letters in the English alphabet, so return `pangram`.

**Function Description**

Complete the function *pangrams* in the editor below.  It should return the string `pangram` if the input string is a pangram.  Otherwise, it should return `not pangram`.  

pangrams has the following parameter(s):

- *string s:* a string to test  

**Returns**  

- *string:* either `pangram` or `not pangram`  

**Input Format**

 A single line with string $s$. 



**Constraints**

$0 \lt \text{ length of } s  \le 10^3$  
Each character of $s$, $s[i] \in \{a-z, A-Z, \textit{space}\}$
 

**Output Format**

## Solution

**Language:** C++  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-03T18:15:09.428Z  

```cpp
#include <bits/stdc++.h>

using namespace std;

/*
 * Complete the 'pangrams' function below.
 *
 * The function is expected to return a STRING.
 * The function accepts STRING s as parameter.
 */


string pangrams(string s) {

    bool visited[26] = {false};

    for (char ch : s) {
        if (isalpha(ch)) {
            ch = tolower(ch);
            visited[ch - 'a'] = true;
        }
    }

    for (int i = 0; i < 26; i++) {
        if (!visited[i]) {
            return "not pangram";
        }
    }

    return "pangram";
}

int main()
{
    ofstream fout(getenv("OUTPUT_PATH"));

    string s;
    getline(cin, s);

    string result = pangrams(s);

    fout << result << "\n";

    fout.close();

    return 0;
}

```

---

[View on HackerRank](https://www.hackerrank.com/challenges/pangrams/problem)