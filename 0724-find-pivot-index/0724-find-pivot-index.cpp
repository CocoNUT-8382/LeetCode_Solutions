class Solution {
public:
    int pivotIndex(vector<int>& nums) {
        int righteven = 0, rightodd = 0;
        for(int i = 0; i < nums.size(); i++){
            if(i % 2 == 0) righteven += nums[i];
            else rightodd += nums[i];
        }
        int leftodd = 0, lefteven = 0;
        for(int j = 0; j < nums.size(); j++){
            if(j % 2 == 0) righteven -= nums[j];
            else rightodd -= nums[j];

            if(lefteven + leftodd == rightodd + righteven){
                return j;
            }
            if(j % 2 == 0) lefteven += nums[j];
            else leftodd += nums[j];
        }
        return -1;
    }
};