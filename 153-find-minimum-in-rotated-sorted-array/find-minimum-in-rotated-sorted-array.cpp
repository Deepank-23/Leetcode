class Solution {
public:
    int findMin(vector<int>& nums) {
        int n = nums.size();
        int hi = n-1;
        int l = 0;
        while(hi>l){
            int mid = l + (hi-l)/2;
            if(nums[mid]>=nums[hi])l = mid+1;
            else hi = mid ;
        }
        return nums[l] ;
    }
};