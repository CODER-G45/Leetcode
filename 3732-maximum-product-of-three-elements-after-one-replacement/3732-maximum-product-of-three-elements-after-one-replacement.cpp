class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long long maxEl = 0, secondMax = 0;   // do sabse bade |value|
        for(int num : nums) {
            long long v = abs((long long)num);
            if(v > maxEl) {
                secondMax = maxEl;
                maxEl = v;
            }
            else if(v > secondMax) {
                secondMax = v;
            }
        }

        return maxEl * secondMax * 100000;
    }
};