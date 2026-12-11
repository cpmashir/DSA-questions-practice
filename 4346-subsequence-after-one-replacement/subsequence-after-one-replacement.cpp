
class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int i = 0, j = 0, n = s.size();

        for (char c : t) {
            int next = j;

            if (j < n && s[j] == c)
                next = j + 1;

            if (i < n)
                next = max(next, i + 1);

            j = next;

            if (i < n && s[i] == c)
                i++;
        }

        return j == n;
    }
};
