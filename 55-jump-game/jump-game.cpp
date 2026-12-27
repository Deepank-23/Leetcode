class Solution {
public:
    bool canJump(vector<int>& nums) {
        int n =nums.size();
        int x=0;

        for(int i =0 ; i<n-1; i++){
            if(i>x)return false ;
            x = max(i+nums[i],x);
        }
        cout<<x;
        if(x>=n-1)return true;
        return false;
    }
};