
class Solution:
    def customSortString(self, order: str, s: str) -> str:

        # Count frequency of each character
        freq = [0] * 26

        for ch in s:
            freq[ord(ch) - ord('a')] += 1

        result = []

        # Add characters according to custom order
        for ch in order:
            index = ord(ch) - ord('a')

            result.append(ch * freq[index])
            freq[index] = 0

        # Add remaining characters
        for i in range(26):
            if freq[i] > 0:
                result.append(chr(i + ord('a')) * freq[i])

        return ''.join(result)
