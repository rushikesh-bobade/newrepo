
class Solution {
    public String customSortString(String order, String s) {

        // Store frequency of each character
        int[] freq = new int[26];

        for (char ch : s.toCharArray()) {
            freq[ch - 'a']++;
        }

        StringBuilder result = new StringBuilder();

        // Append characters according to custom order
        for (char ch : order.toCharArray()) {

            int index = ch - 'a';

            while (freq[index] > 0) {
                result.append(ch);
                freq[index]--;
            }
        }

        // Append remaining characters
        for (int i = 0; i < 26; i++) {

            while (freq[i] > 0) {
                result.append((char) (i + 'a'));
                freq[i]--;
            }
        }

        return result.toString();
    }
}
