class Solution {
public:
    int rob(vector<int>& nums) {
        int n = nums.size();
        deque<int> cost;
        cost.push_back(nums[0]);
        for(int i = 1; i < n; i++){
            int c;
            if(i == 1)c = max(nums[i], cost[i-1]);
            else c = max(nums[i] + cost[i-2], cost[i-1]);
            cost.push_back(c);
        }

        return cost[n-1];
    }
};
