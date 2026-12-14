
class Solution {
public:
    double findMaxAverage(vector<int>& nums, int k) {
        double sum = 0;

        // Calculate sum of first window
        for(int i = 0; i < k; i++) {
            sum += nums[i];
        }

        double maxSum = sum;

        int left = 0;
        int right = k;

        // Sliding window
        while(right < nums.size()) {

            sum = sum - nums[left] + nums[right];

            maxSum = max(maxSum, sum);

            left++;
            right++;
        }

        return maxSum / k;
    }
};
