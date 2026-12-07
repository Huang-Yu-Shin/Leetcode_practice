
class Solution {
public:
    int minimumBuckets(string hamsters) {
        int n = hamsters.size();
        int buckets = 0;

        for (int i = 0; i < n; i++) {
            if (hamsters[i] != 'H') {
                continue;
            }
            // 左邊已經有 bucket，這隻倉鼠已經被餵食
            if (i > 0 && hamsters[i - 1] == 'B') {
                continue;
            }
            // 優先放在右邊，讓後面的倉鼠也可能共用
            if (i + 1 < n && hamsters[i + 1] == '.') {
                hamsters[i + 1] = 'B';
                buckets++;
            }
            // 右邊不能放，嘗試放在左邊
            else if (i > 0 && hamsters[i - 1] == '.') {
                hamsters[i - 1] = 'B';
                buckets++;
            }
            // 左右都不能放
            else {
                return -1;
            }
        }

        return buckets;
    }
};
