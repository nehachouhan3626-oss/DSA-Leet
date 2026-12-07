class Solution {
public:
    int numFriendRequests(vector<int>& ages) {
        sort(ages.begin(), ages.end());

        int ans = 0;
        int n = ages.size();

        for(int i = 0; i < n; i++) {

            int low = ages[i] / 2 + 7;

            int left = 0, right = n;
            while(left < right) {
                int mid = left + (right - left) / 2;

                if(ages[mid] <= low) {
                    left = mid + 1;
                }
                else {
                    right = mid;
                }
            }

            int start = left;

            left = 0;
            right = n;

            while(left < right) {
                int mid = left + (right - left) / 2;

                if(ages[mid] <= ages[i]) {
                    left = mid + 1;
                }
                else {
                    right = mid;
                }
            }

            int end = left;

            ans += max(0, end - start - 1);
        }

        return ans;
    }
};