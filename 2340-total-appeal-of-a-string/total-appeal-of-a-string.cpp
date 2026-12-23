
class Solution {
public:
    long long appealSum(string s) {

        int last[26];

        fill(last, last + 26, -1);

        long long current = 0;
        long long answer = 0;

        for (int i = 0; i < s.length(); i++) {

            int c = s[i] - 'a';

            current = current + (i - last[c]);

            last[c] = i;

            answer = answer + current;
        }

        return answer;
    }
};
