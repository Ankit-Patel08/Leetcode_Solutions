class Solution {
public:
    int bagOfTokensScore(vector<int>& tokens, int power) {
        int n = tokens.size();
        int totalScore = 0;
        int maxScore = 0;
        int i = 0;
        int j = n-1;
        sort(tokens.begin(), tokens.end());

        while(i <= j){
            if(power >= tokens[i]){
                totalScore++;
                power -= tokens[i];
                i++;
                maxScore = max(maxScore, totalScore);
            }else if(power < tokens[i] && totalScore > 0){
                totalScore--;
                power += tokens[j];
                j--;
            }else {
                break;
            }
        }
        return maxScore;
    }
};