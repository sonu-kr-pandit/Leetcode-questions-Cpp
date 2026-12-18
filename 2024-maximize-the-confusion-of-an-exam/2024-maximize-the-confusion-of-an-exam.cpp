
class Solution {
public:
    int maxConsecutiveAnswers(string answerKey, int k) {
        
        int n = answerKey.size();

        int left = 0;
        int count = 0;
        int ansT = 0;

        // Case 1: Make all characters T
        for (int right = 0; right < n; right++) {

            if (answerKey[right] == 'F') {
                count++;
            }

            while (count > k) {
                if (answerKey[left] == 'F') {
                    count--;
                }
                left++;
            }

            ansT = max(ansT, right - left + 1);
        }

        // Case 2: Make all characters F
        left = 0;
        count = 0;
        int ansF = 0;

        for (int right = 0; right < n; right++) {

            if (answerKey[right] == 'T') {
                count++;
            }

            while (count > k) {
                if (answerKey[left] == 'T') {
                    count--;
                }
                left++;
            }

            ansF = max(ansF, right - left + 1);
        }

        return max(ansT, ansF);
    }
};
