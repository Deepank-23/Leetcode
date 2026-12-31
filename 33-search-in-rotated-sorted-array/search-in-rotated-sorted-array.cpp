class Solution {
public:
    int search(vector<int>& nums, int target) {
        int n = nums.size();
        int high = n-1;
        int low = 0;
        while(high>low){
            int mid = low +(high-low)/2;
            if(nums[mid]>=nums[high]){
                if(target>nums[high] && target<=nums[mid]){
                    high = mid;
                }
                else low = mid+1;
            }
            else {
                if(target<=nums[high] && target>nums[mid])low = mid+1;
                else high = mid;
            }
            
        }
        cout<<nums[high];
        cout<<nums[low];
        if(nums[high]==target)return high;
        return -1;
    }
};
// 6,7,0,1,2,4,5  mid<high
// 0 1 2 4 5 6 7  mid<high
// 2 4 5 6 7 0 1   mid >high
// 4 5 6 7 0 1 2   mid>high 
// target>high  mid >high  target<mid  high=  mid 
// target>high  mid >high  target>mid  low =  mid 
// target<high  mid >high  target<mid  low = mid
// target>high   mid<high   high = mid
// target <high  mid <high  target >mid low = mid
// target <high  mid <high  target <mid high = mid