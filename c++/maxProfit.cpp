class Solution {
public:
    int f(int i, int j, vector<int>& prices, vector<vector<int>> &dp, int k){
        if(i>=prices.size()) return 0;
        if(j>=2*k) return 0;
        if(dp[i][j]!=-1) return dp[i][j];
        int maxi=0;

        if(j%2==0){
            maxi=max(f(i+1,j,prices,dp, k),-prices[i]+f(i+1,j+1,prices,dp, k));
        }
        else{
            maxi=max(f(i+1,j,prices,dp, k),prices[i]+f(i+1,j+1,prices,dp, k));
        }
        return dp[i][j]=maxi;
    }
   
    
    int maxProfit(vector<int>& prices) {
        int k=2;
        int n=prices.size();
        vector<vector<int>> dp(n,vector<int> (2*k,-1));
        return f(0,0,prices,dp,k);
    }
};
