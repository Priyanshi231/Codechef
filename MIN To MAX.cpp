class Solution {
public:
    int countNonMinimum(vector<int>& nums) {
        // write your code here 
        int m = INT_MAX;
        for(int i=0; i<nums.size(); i++){
            if(m > nums[i]){
                m = nums[i];
            }
        }
        int c = 0;
        for(int i=0; i<nums.size(); i++){
             if(nums[i] != m){
                 c++;
             }
        }
         
        return c;
    }
};
