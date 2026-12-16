class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int i; int k=1;
        int eN[nums.size()]; 
        int n=-1;          
        for (i = 1; i < nums.size(); i++) {
            if (nums[i] != nums[i - 1]) {
                nums[k] = nums[i];
                k++;
            }
        }
    return k;
    }
};