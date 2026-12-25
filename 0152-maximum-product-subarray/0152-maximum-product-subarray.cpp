class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int n = nums.size();
        int maxP =nums[0];
        int minP= nums[0];
        int ans =nums[0];

        for(int i =1;i<n;i++){
            int num=nums[i];

            int tempMax= max({num,maxP*num , minP*num});

            int tempMin = min({num,maxP*num,minP*num});

            maxP = tempMax;
            minP= tempMin;

            ans = max(maxP,ans);
        }
        return ans;
    }
};