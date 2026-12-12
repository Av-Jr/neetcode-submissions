class Solution {
public:
    int minCostClimbingStairs(vector<int>& cost) {
        int n = cost.size();
        cost.push_back(0);
        deque<int> endC;
        endC.push_front(0);
        endC.emplace_front(cost[n-1]);

        for(int i = n-2; i >=0; i--){
            int c = min(cost[i] + endC[0], cost[i] + endC[1]);
            endC.emplace_front(c);
        }

        return min(endC[0], endC[1]);
    }
};
