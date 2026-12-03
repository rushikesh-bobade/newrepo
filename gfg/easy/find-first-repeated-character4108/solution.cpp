
class Solution {
public:
    string firstRepChar(string s) {
        bool seen[26] = {false};

        for (char ch : s) {
            int index = ch - 'a';

            if (seen[index]) {
                return string(1, ch);
            }

            seen[index] = true;
        }

        return "-1";
    }
};
