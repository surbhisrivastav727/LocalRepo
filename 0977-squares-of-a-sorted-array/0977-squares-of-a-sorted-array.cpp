class Solution {
public:
    vector<int> sortedSquares(vector<int>& nums) {
        // int n = nums.size();
        // for(int i=0;i<n;i++) {
        //     nums[i] = nums[i] *nums[i];
        // }
        // sort(nums.begin(), nums.end());
        // return nums;
        int siz = nums.size();

        vector<int> res(siz);

        int i = 0;
        int j = siz - 1;
        int id = siz - 1;

        while(i <= j) {

            int leftSq = nums[i] * nums[i];
            int rightSq = nums[j] * nums[j];

            if(leftSq > rightSq) {
                res[id] = leftSq;
                i++;
            }
            else {
                res[id] = rightSq;
                j--;
            }

            id--;
        }

        return res;
    }
};