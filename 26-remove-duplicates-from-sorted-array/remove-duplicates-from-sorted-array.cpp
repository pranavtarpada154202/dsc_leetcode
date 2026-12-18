class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        vector<int> a;int i;
        a.push_back(nums[0]);
        for(i=1;i<nums.size();i++){
            if(nums[i-1]!=nums[i]){
                a.push_back(nums[i]);
            }
        }
        for(i=0;i<a.size();i++){
        nums[i] = a[i];  
            
        }
        return a.size();
    }
};