class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int k=1;
        int i=0;
        int j=1;
        int n=nums.size();
        while(j<n) {
            if(nums[j]==nums[i])
            {
                j++;
                continue;
            }
            nums[i+ 1]=nums[j];
            i++;
            k++;
            j++;
        }
        return k;
    }
};