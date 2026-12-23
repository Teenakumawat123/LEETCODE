
class Solution {
public:
    long long appealSum(string s) {

        int n = s.size();

        vector<int> last(26, -1);

        long long ans = 0;

        for (int i = 0; i < n; i++) {

            int ch = s[i] - 'a';

            long long left = i - last[ch];

            long long right = n - i;

            ans += left * right;

            last[ch] = i;
        }

        return ans;
    }
};
