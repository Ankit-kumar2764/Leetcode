class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int n=nums.size();
        int curr=0;
        int maxi=INT_MIN;
        for(int i=0;i<n;i++){
            if(nums[i]==1){
              curr++;
            }
            else{
                curr=0;
            }
          maxi=max(curr,maxi);
        }
        return maxi;
    }
};