class Solution {
public:
    long long func(vector<int>& piles, int hour){
        long long  total=0;
        for(int i=0;i<piles.size();i++){
            total+= ceil((double)piles[i]/(double)hour);
        }
        return total;
    }
    int minEatingSpeed(vector<int>& piles, int h) {

        int maxi = *max_element(piles.begin(),piles.end());
        int low =1,high=maxi;
        while(low<=high){
            int mid=(low+high)/2;
            long long timereq=func( piles, mid);
            if(timereq<=h){
                high=mid-1;
            }else {
                low=mid+1;
            }
        }
    return low;
    }
};