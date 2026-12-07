
class Solution {
public:
    int minimumBuckets(string hamsters) {
        int n = hamsters.size();
        int ans = 0;

        for (int i = 0; i < n; i++) {

            if (hamsters[i] != 'H')
                continue;

            // Already fed by a bucket on the left
            if (i > 0 && hamsters[i - 1] == 'B')
                continue;

            // Place bucket on the right if possible
            if (i + 1 < n && hamsters[i + 1] == '.') {
                hamsters[i + 1] = 'B';
                ans++;
            }

            // Otherwise place bucket on the left
            else if (i > 0 && hamsters[i - 1] == '.') {
                hamsters[i - 1] = 'B';
                ans++;
            }

            // No possible position
            else {
                return -1;
            }
        }

        return ans;
    }
};
