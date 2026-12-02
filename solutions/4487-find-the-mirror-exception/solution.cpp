class Solution {
public:
    int findMirrorException(vector<int>& nums) {

        int n = nums.size();

        unordered_set<int> st(nums.begin(), nums.end());

        for(int i = 0; i < n; i++) {

            string num = to_string(nums[i]);
            reverse(num.begin(), num.end());

            int element = stoi(num);

            if(st.find(element) == st.end()) {
                return nums[i];
            }
        }

        return -1;
    }
};
