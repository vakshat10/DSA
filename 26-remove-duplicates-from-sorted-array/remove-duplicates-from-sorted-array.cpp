class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int n = nums.size();
        if(n == 0) return 0;

        int left = 0;
        int count = 1;

        // right traverses the array
        for(int right = 1; right < n; right++) {

            // Found a new unique element
            if(nums[right] != nums[left]) {
                count++;

                // Place unique element at the next position
                nums[left + 1] = nums[right];
                left++;
            }
        }

        return count;
    }
};