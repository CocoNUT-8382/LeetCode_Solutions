class Solution {
public:
    int bestClosingTime(string customers) {
        int score = 0, minscore = 0, best = 0;
        for(int i = 0; i < customers.size(); i++){
            score += (customers[i] == 'Y') ? -1 : 1;
            if(score < minscore){
                minscore = score;
                best = i + 1;
            }
        }
        return best;
    }
};