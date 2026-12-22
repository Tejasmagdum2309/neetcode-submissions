class Solution {
public:
    int trap(vector<int>& height) {
        int n = height.size();
        vector<int> lrH(n),rlH(n);
        int maxN = 0;
        for(int i = 0;i < height.size();i++){
            maxN = max(maxN,height[i]);
            lrH[i] = maxN;
        }
        maxN = 0;
        int k = height.size() - 1;

        for(int i = k;i >=0;i--){
            maxN = max(maxN,height[i]);
            rlH[i] = maxN;
        }
        
        int ans = 0;
         for(int i = 0;i < height.size();i++){
            ans += min(lrH[i] , rlH[i]) - height[i];
        }

        return ans;

    }
};
