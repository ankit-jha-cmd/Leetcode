class Solution {
public:
int maximumRob(vector<int>&nums, int ind, vector<int>&dp){
    if(ind>=nums.size()){
        return 0;
    }
    if(dp[ind]!=-1) return dp[ind];
    int pick= nums[ind]+maximumRob(nums, ind+2, dp);
    int notPick=maximumRob(nums, ind+1, dp);
    return dp[ind]=max(pick, notPick);
}
    int rob(vector<int>& nums) {
        vector<int>dp(nums.size()+1, -1);
        if(nums.size()==1) return nums[0];
        vector<int>temp=nums;
        temp.pop_back();
        int noLastHouse= maximumRob(temp, 0, dp);
        for(int i=0;i<dp.size();i++) dp[i]=-1;
        vector<int>temp2;
        for(int i=1;i<nums.size();i++){
            temp2.push_back(nums[i]);
        }
        int withLastHouse= maximumRob(temp2, 0, dp);
        return max(noLastHouse, withLastHouse);
    }
};