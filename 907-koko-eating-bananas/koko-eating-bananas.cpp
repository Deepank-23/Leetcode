class Solution {
public:

    int minEatingSpeed(vector<int>& piles, int h) {
        int n = piles.size();
        sort(piles.begin(),piles.end());
        int hi = piles[n-1];
        int l = 1;
        
        
        while(l<hi){
            int mid = l +(hi-l)/2;
            int hours=0;
            for (int i = 0; i<n;i++){
                hours=hours+(mid +piles[i]-1)/mid;
            }
            if(hours<=h)hi=mid;
            else l= mid+1;
        }
        return l;

    }
};