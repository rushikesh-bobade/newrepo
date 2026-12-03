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
