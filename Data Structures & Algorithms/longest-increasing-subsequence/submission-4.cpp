class Solution {
public:
    int lengthOfLIS(vector<int>& nums) {
        int n = nums.size();
        if(n == 1)return 1;

        vector<int>v(n, 1);
        for(int i = n - 2; i >= 0 ; i--){
            for(int j = i + 1; j < n; j++){
                if(nums[j] > nums[i])v[i] = max(v[i], 1 + v[j]);
            }
        }

        return *max_element(v.begin(), v.end());
    }
};
