class Solution {
public:
    void moveZeroes(vector<int>& nums) {
        int i=0;
        int x;
        for(int j;j<nums.size();j++){
            if(nums[j]!=0){
                x=nums[i];
                nums[i]=nums[j];
                nums[j]=x;
                i++;
            }
        }
    }
};