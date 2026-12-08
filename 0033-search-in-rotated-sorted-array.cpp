class Solution {
public:

    int findPivot(vector<int>& nums, int n) {
        int start = 0;
        int end = n - 1;

        while(start < end)
        {
            int mid = start + (end - start)/2;

            if(nums[mid] > nums[end]) {
                start = mid + 1;
            }

            else {
                end = mid;
            }
        }
        return end;
    }

    int binarySearch(int start, int end, vector<int> &nums, int target) {

        while(start <= end) {
            int mid = start + (end - start)/2;

            if(nums[mid] == target) 
                return mid;

            else if(nums[mid] > target)
                end = mid - 1;
            
            else 
                start = mid + 1;
        }
        return -1;
    }

    int search(vector<int>& nums, int target) {
        int n = nums.size();

        int pivot_index = findPivot(nums, n);

        int idx = binarySearch(0, pivot_index-1, nums, target);

        if(idx == -1)
        {
            idx = binarySearch(pivot_index, n-1, nums, target);
        }
        return idx;
    }
};
