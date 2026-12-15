class Solution {
public:

    bool possible(vector<int>& weights, int days, int capacity) {

        int countDays = 1;
        int sum = 0;

        for(int i = 0; i < weights.size(); i++) {

            if(sum + weights[i] <= capacity) {
                sum += weights[i];
            }
            else {
                countDays++;
                sum = weights[i];
            }
        }

        return countDays <= days;
    }

    int shipWithinDays(vector<int>& weights, int days) {

        int left = *max_element(weights.begin(), weights.end());
        int right = 0;

        for(int i = 0; i < weights.size(); i++) {
            right += weights[i];
        }

        while(left < right) {

            int mid = left + (right - left) / 2;

            if(possible(weights, days, mid)) {
                right = mid;
            }
            else {
                left = mid + 1;
            }
        }

        return left;
    }
};