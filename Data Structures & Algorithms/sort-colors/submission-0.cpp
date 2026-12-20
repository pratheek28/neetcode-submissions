class Solution {
    void merge(vector<int>& nums, int start1, int end1, int end2) {
        int start2 = end1 + 1;

        if (nums[end1] <= nums[start2]) return;

        while (start1 <= end1 && start2 <= end2) {
            if (nums[start1] < nums[start2]) {
                start1++;
            }else {
                int val = nums[start2];
                int idx = start2;

                while (idx != start1) {
                    nums[idx] = nums[idx - 1];
                    idx--;
                }

                nums[start1] = val;

                start1++;
                start2++;
                end1++;
            }
        }
    }
    void mergeSort(vector<int>& nums, int lo, int hi) {
        if (lo >= hi) return;
        int mid = lo + (hi - lo) / 2;

        mergeSort(nums, lo, mid);
        mergeSort(nums, mid + 1, hi);
        merge(nums, lo, mid, hi);
    }
public:
    void sortColors(vector<int>& nums) {
        mergeSort(nums, 0, nums.size() - 1);
    }
};