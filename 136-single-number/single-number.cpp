class Solution {
public:
    int singleNumber(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        int i=0;
        int j=1;
        while(j<nums.size()){
            if(nums[i]!=nums[j]) return nums[i];
            j+=2;
            i+=2;
        }
        if(j==nums.size()) return nums[i];
        return -1;
    }
};