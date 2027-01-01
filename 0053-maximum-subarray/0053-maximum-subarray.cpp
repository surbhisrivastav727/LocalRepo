class Solution {
public:
    int maxSubArray(vector<int>& nums) {
       int n=nums.size();
       int max_end=nums[0];
       int res=nums[0];
       for(int i=1;i<n;i++) {
        int v1=max_end+nums[i];
        int v2=nums[i];
        max_end=max(v1,v2);
        res=max(res,max_end);
       }
       return res;
    }
};