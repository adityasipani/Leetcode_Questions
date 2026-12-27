class Solution {
    int INF =1e9;
    int f (int ind,int T,vector<int>& coins,vector<vector<int>>&dp){
        
         //base case when only that coin is available
         //ind will go from n-1 to 0;
        if(ind ==0){
            if(T%coins[0]==0) {return T/coins[0];
            }
            else{
                return INF;
            }
        }
        //BASE CASE
        if(dp[ind][T]!=-1){
            return dp[ind][T];
        }
        
        int nottake = 0 +f(ind-1,T,coins,dp);
        int take = INF;

        if(coins[ind]<=T){
            take = 1 +f(ind,T-coins[ind],coins,dp);
        }

        return dp[ind][T]= min(take,nottake);


    }
public:
    int coinChange(vector<int>& coins, int amount) {
        int n =coins.size();
        vector<vector<int>>dp(n,vector<int>(amount +1,-1));
        int ans = f(n-1,amount,coins,dp);
        

        if(ans ==INF){
        return -1;
        }
        else{
            return ans;
        }
    


    }
};