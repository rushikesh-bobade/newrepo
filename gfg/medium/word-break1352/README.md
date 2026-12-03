# Word Break Check

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

You are given a string **s**  and a list **dictionary[]**  of words. Your task is to find if the string s can be formed by concatenating one or more words from the dictionary[].

 **Note** : Any word of dictionary can be taken any number of times and in any order.

 **Examples :** 

```
Input: s = "ilike", dictionary[] = ["i", "like", "gfg"]
Output: true
Explanation: s can be breakdown as "i like".

```

```
Input: s = "ilikegfg", dictionary[] = ["i", "like", "man", "india", "gfg"]
Output: true
Explanation: s can be breakdown as "i like gfg".
```

```
Input: s = "ilikemangoes", dictionary[] = ["i", "like", "man", "india", "gfg"]
Output: false
Explanation: s cannot be formed using dictionary[] words.
```

## Solution

**Language:** Java  
**Runtime:** 0.14 s  
**Memory:** N/A  
**Submitted:** 2026-12-03T20:29:22.932Z  

```java

import java.util.*;

class Solution {

    static class TrieNode {
        TrieNode[] children = new TrieNode[26];
        boolean isEnd;
    }

    public boolean wordBreak(String s, String[] dictionary) {

        TrieNode root = new TrieNode();

        // Build Trie
        for (String word : dictionary) {
            TrieNode node = root;

            for (char ch : word.toCharArray()) {
                int idx = ch - 'a';

                if (node.children[idx] == null) {
                    node.children[idx] = new TrieNode();
                }

                node = node.children[idx];
            }

            node.isEnd = true;
        }

        int n = s.length();
        boolean[] dp = new boolean[n + 1];

        dp[0] = true;

        // DP + Trie traversal
        for (int i = 0; i < n; i++) {

            if (!dp[i]) continue;

            TrieNode node = root;

            for (int j = i; j < n; j++) {
                int idx = s.charAt(j) - 'a';

                if (node.children[idx] == null) {
                    break;
                }

                node = node.children[idx];

                if (node.isEnd) {
                    dp[j + 1] = true;
                }
            }

            if (dp[n]) return true;
        }

        return dp[n];
    }
}

```

---

[View on GeeksforGeeks](https://practice.geeksforgeeks.org/problems/word-break1352/1)