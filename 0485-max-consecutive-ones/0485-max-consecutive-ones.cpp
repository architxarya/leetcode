class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int n=nums.size();
        int max=0;
        int temp=0;
        int newmax=0;
        for(int i=0; i<n;i++){
            if(nums[i]==1){
                newmax=newmax+1;

            }
            else{
            if(newmax>max){
                max=newmax;
                
            }
            newmax=0;
            }
        }
        if(newmax>max){
            max=newmax;
        }
      return max;  
    }
};