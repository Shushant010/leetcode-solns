class Solution {
public:
 int helper(int inx, vector<int>& nums, vector<int>& dp){
        if(inx >= nums.size()-1) return 0;
        if(nums[inx]==0) return 1e7;
        if(dp[inx] != -1) return dp[inx];
        
        int mini=INT_MAX;
        for(int i=1; i<=nums[inx]; i++){
           int jmp= 1+helper(inx+i,nums,dp);
           mini=min(jmp,mini);
        }
        return dp[inx]=mini;
        
    }
    int jump(vector<int>& nums) {
          vector<int> dp(nums.size(), -1);
       return helper(0, nums, dp);

      
    //   // GREEDY SOLUTION :
    //   int l=0,jumps=0,r=0;

    //   while(r<nums.size()-1)
    //   {
    //     int farthest=0;
    //     for(int i=l;i<=r;i++)
    //     {
    //         farthest=max(i+nums[i],farthest);
    //     }
    //     l=r+1;
    //     r=farthest;
    //     jumps++;
    //   }
    //   return jumps;
    }
};