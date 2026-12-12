
class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        int n = nums.size();
        int minlength = INT_MAX;
        int left=0;
           int sum=0;
        for(int right= 0; right< n; right++) {
            sum+=nums[right];
                while(sum >= target) {
                    minlength = min(minlength,right- left+ 1);
                    sum=sum-nums[left];
                    left++;
                }
            }
          
        // int right=0;
        // while(right<n){
        //     sum+=nums[right];
        //     while(sum>=target){
        //         minlength=min(minlength,right-left+1);
        //         sum=sum-nums[left];
        //         left++;
        //     }
        //     right++;
        // }
           

        return minlength == INT_MAX ? 0 : minlength;
    }
};
