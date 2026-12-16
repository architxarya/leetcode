class Solution {
public:
    int missingNumber(vector<int>& nums) {
        int n= nums.size();
        for(int i =0;i<n;i++){
            int t=0;
            for(int j=0;j<n;j++){
                if(nums[j]==i){
                    t=1;
                    break;
                }
            }
                if(t==0){
                    return i;
                }
            
        }
        return n;
    }
};