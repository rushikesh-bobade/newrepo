
class Solution {
    public char findTheDifference(String s, String t) {

        char result = 0;

        // XOR all characters of s
        for (char ch : s.toCharArray()) {
            result ^= ch;
        }

        // XOR all characters of t
        for (char ch : t.toCharArray()) {
            result ^= ch;
        }

        return result;
    }
}
