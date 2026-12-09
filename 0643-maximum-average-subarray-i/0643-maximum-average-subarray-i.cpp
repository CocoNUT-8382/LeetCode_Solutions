class Solution {
public:
    double findMaxAverage(vector<int>& nums, int k) {
        double current = 0;
        double avg = 0;
        double maxx = INT_MIN;
        for(int i = 0; i < k; i++){
            current += nums[i];
            avg = current/k;
            maxx = avg;
        }
        for(int i = k; i < nums.size(); i++){
            current += nums[i] - nums[i - k];
            avg = current/k;
            if(avg > maxx){
                maxx = avg;
            }
        }
        return maxx;
    }
};