class Solution {
public:
    int search(vector<int>& nums, int target) {
        int n = nums.size();
        int l= 0;
        int h = n ;
        while (l<h){
            int mid = l +(h-l)/2;
            if (nums[mid]>=target)h=mid;
            else l= mid+1;
        }
        if(l<nums.size()&&nums[l] == target)return l ;
        return -1;
    }
};