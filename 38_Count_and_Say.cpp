class Solution {
public:
    string countAndSay(int n) {

        string s = "1";

        for (int k = 1; k < n; k++) {
            string temp = "";
            for (int i = 0; i < s.size(); ) {
                int count = 1;
                // 計算連續相同字元的數量
                while (i + 1 < s.size() && s[i] == s[i + 1]) {
                    count++;
                    i++;
                }
                // 將數量和字元加入新字串
                temp += to_string(count);
                temp += s[i];

                i++;
            }
            s = temp;
        }

        return s;
    }
};
