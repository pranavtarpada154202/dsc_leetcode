class Solution {
public:
    void sortColors(vector<int>& nums) {
        int i,j;
        for(i=0; i<nums.size(); i++){
            for(j=i+1; j<nums.size(); j++){
            if(nums[j]<nums[i]){
                swap(nums[j],nums[i]);
            }
        }
        }
    }
};