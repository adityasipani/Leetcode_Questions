class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        //try to find the prefix sum ,in the running ssum
        int n = nums.size();
        int sum = 0;
        int count = 0;
        unordered_map<int,int>mp;
        //it will store frequency of prefix sum appearing

        mp[0]=1;

        for(int i =0;i<n;i++){
            sum += nums[i]; //calculating the runining sum

            //calcul;ating the prefix sum and adding its frequency
            count += mp[sum-k];

            mp[sum]++;
        }
        


        return count;
    }
};