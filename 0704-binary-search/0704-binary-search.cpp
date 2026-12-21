class Solution {
public:
    int binSearch(vector<int>& nums, int si, int ei, int target) {
        if (si > ei)
            return -1;
        int mid = si + (ei - si) / 2;
        if (nums[mid] == target)
            return mid;

        else if (nums[mid] > target) {
            return binSearch(nums, si, mid-1, target);
        } else {
            return binSearch(nums, mid + 1, ei, target);
        }
    }
    int search(vector<int>& nums, int target) {
        return binSearch(nums, 0, nums.size() - 1, target);
       
    }
};