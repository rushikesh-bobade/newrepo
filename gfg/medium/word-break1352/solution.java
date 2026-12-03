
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
