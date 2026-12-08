class Solution {
public:
    int waysToMakeFair(vector<int>& nums) {
        int righteven = 0, rightodd = 0;
        int count = 0;
        for(int i = 0; i < nums.size(); i++){
            if(i % 2 == 0) righteven += nums[i];
            else rightodd += nums[i];
        }
        int lefteven = 0, leftodd = 0;
        for(int j = 0; j < nums.size(); j++){
            if(j % 2 == 0) righteven -= nums[j];
            else rightodd -= nums[j];

            if(lefteven + rightodd == leftodd + righteven){
                count++;
            }
            if(j % 2 == 0) lefteven += nums[j];
            else leftodd += nums[j];
        }
        return count;
    }
};