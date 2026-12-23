class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums) {
        vector<int> ans(nums.size());
        int j=0;
        int k=0;
        for(int i=0;i<(nums.size());i++){
            if(nums[i]>0){
                ans[2*j]=nums[i];
                j++;
            }
            else{
                ans[2*k+1]=nums[i];
                k++;
            }
        }
        return ans;
    }
};