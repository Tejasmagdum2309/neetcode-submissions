class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int minNum = prices[0];
        int ans = 0;

        for(int num : prices){
            minNum = min(minNum,num);
            ans = max(ans,abs(num - minNum));
        }

        return ans;
    }
};
