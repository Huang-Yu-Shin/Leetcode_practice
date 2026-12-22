class Solution {
public:
    int minDeletion(string s, int k) {
        // Step 1: Count frequency
        vector<int> freq(26, 0);

        for (char c : s) {
            freq[c - 'a']++;
        }
        // Step 2: Sort frequency for step 4
        sort(freq.begin(), freq.end());
        // Step 3: Count distinct characters
        int distinct = 0;
        for (int i = 0; i < 26; i++) {
            if (freq[i] > 0) {
                distinct++;
            }
        }
        // Step 4: Delete characters with smallest frequency
        int ans = 0;
        int remove = max(0, distinct - k);

        // Start from the first non-zero frequency
        int start = 26 - distinct;
        for (int i = start; i < start + remove; i++) {
            ans += freq[i];
        }

        return ans;
    }
};