class Solution {
public:
    int findMin(vector<int> &nums) {
        int l = 0 , r = nums.size() - 1;
        while(l <= r)
        {
            if(nums[l] <= nums[r])  //array is sorted
            {
                return nums[l];
            }
            int mid = (l + r)/2;
            if(nums[l] <= nums[mid]) //the first half is sorted therefore the min element is definetely in the second half
            {
                l = mid+1;
            }
            else{
                r = mid;
            }
        }
        return nums[l]; 
    }
};
