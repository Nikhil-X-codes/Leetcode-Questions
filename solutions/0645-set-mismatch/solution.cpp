class Solution {
public:
    vector<int> findErrorNums(vector<int>& nums) {
        int n = nums.size();
        vector<int> freq(n + 1, 0);

        for (int x : nums) {
            freq[x]++;
        }

        int duplicate = 0, missing = 0;

        for (int i = 1; i <= n; i++) {
            if (freq[i] == 2)
                duplicate = i;

            if (freq[i] == 0)
                missing = i;
        }

        return {duplicate, missing};
    }
};
