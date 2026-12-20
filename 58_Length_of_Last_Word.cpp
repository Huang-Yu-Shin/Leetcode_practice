class Solution {
public:
    int lengthOfLastWord(string s) { //從後面找
        int i = s.size() - 1;
        int ans = 0;

        // Skip trailing spaces
        while (i >= 0 && s[i] == ' ') {
            i--;
        }

        // Count last word
        while (i >= 0 && s[i] != ' ') {
            ans++;
            i--;
        }

        return ans;
    }
};