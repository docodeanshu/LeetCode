class Solution {
public:
    int findGCD(vector<int>& nums) {
        int l = *max_element(nums.begin(), nums.end());
        int s = *min_element(nums.begin(), nums.end());
        
        // Check from the smallest number down to 1 to find the greatest common divisor
        for (int i = s; i >= 1; i--) {
            if (l % i == 0 && s % i == 0) {
                return i;
            }
        }
        return 1;
    }
};