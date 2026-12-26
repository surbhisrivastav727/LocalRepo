class Solution {
public:
    int longestOnes(vector<int>& nums, int k) {
        int n=nums.size();
        int maxc=0;
        int res=INT_MIN;
        int low=0;
        int high=0;
        for(high=0;high<n;high++) {
            if(nums[high]==0) {
                maxc++;
            }
            int len=high-low+1;
            int diff=maxc;
            while(diff>k) {
                if(nums[low]==0) {
                  maxc--;
                }
                low++;
                len=high-low+1;
                diff=maxc;

            }
            res=max(res,len);

        }
        return res;

        
        
    }
};