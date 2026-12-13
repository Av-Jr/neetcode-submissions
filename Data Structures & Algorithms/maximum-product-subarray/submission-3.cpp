class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int prefix = INT_MIN, suffix = INT_MIN, prod = 1;

        for(int x : nums){
            if(x == 0){
                prefix = max(0, prefix);
                prod = 1;
            }
            else{
                prod *= x;
                prefix = max(prefix, prod);
            }
        }

        prod = 1;
        for(int i = nums.size() - 1; i >=0; i--){
            if(nums[i] == 0){
                prod = 1;
                suffix = max(0, suffix);
            }
            else{
                prod *= nums[i];
                suffix = max(suffix, prod);
            }
        }

        return max(prefix, suffix);
    }
};
