class Solution {
public:
    int findMin(vector<int>& nums) {
        int n = nums.size();

        int lo = 0;
        int hi = n - 1;

        while (lo < hi) {
            int mid = lo + (hi - lo) / 2;

            if (nums[mid] > nums[hi]) { 
                lo = mid + 1;
            } 
            else {
                hi = mid;
            }
        }
        // This conditions are based on whether my mid is a part of left sorted or right 
        // if arr[mid] < arr[hi] mid is part of left sorted here mid can be a possible ans 
        // so hi = mid
        // if arr[mid] > arr[lo] mid is part of right sorted which we dont want
        // so left = mid+1
        return nums[lo];
    }
};