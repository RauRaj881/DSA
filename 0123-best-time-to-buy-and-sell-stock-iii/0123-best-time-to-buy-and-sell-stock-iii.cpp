class Solution {
public:
    int maxProfit(vector<int>& prices){
        int n=prices.size();
        vector<vector<vector<int>>> dp(n,vector<vector<int>>(3,vector<int>(2,-1e9)));
        dp[0][0][1]=-prices[0];
        dp[0][0][0]=0;
        for(int i=1;i<n;i++){
            for(int tr=0;tr<=2;tr++){
                int x=0;
                if(tr>0){x=dp[i-1][tr-1][1]+prices[i];}
                dp[i][tr][0]=max(dp[i-1][tr][0],x);
                dp[i][tr][1]=max(dp[i-1][tr][1],dp[i-1][tr][0]-prices[i]);
            }
        }
        return max({dp[n-1][0][0],dp[n-1][1][0],dp[n-1][2][0]});
    }
};