class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        int minlen = INT_MAX;
        int left = 0;
        int currentsum = 0;

        for(int i = 0; i < nums.size(); i++){
            currentsum += nums[i];

            while(currentsum >= target){
                minlen = min(minlen, i - left + 1);
                currentsum -= nums[left];
                left++;
            }
        }
        return (minlen == INT_MAX) ? 0 : minlen;
    }
};