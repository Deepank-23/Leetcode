class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        int n = numbers.size();
        int l = 0 ;
        int h = n-1;
        while(l<h){
            int ans = numbers[l]+numbers[h];
            if(ans==target)break;
            else if(ans > target)h--;
            else l++;
        }
        return {l+1,h+1};

    }
};