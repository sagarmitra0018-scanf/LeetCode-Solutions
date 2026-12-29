class Solution {
public:
    long long sumall(vector<int>& weights){
        long long sum=0;
        int n= weights.size();
        for(int i=0;i<n;i++){
            sum+=weights[i];
        }
        return sum;
    }
    long long dayre(vector<int>&weights, int cap){
        int day=1,load=0,n=weights.size();
        for(int i=0;i<n;i++){
            if(weights[i]+load>cap){
                day++;
                load=weights[i];
            }else{
                load+=weights[i];
            }
        }
        return day;
    }
    int shipWithinDays(vector<int>& weights, int days) {
        int low=*max_element(weights.begin(),weights.end()),high=sumall(weights);
        while(low<=high){
            int mid=(low+high)/2;
            int ans=dayre( weights,mid);
            if(ans<=days){
                high=mid-1;
            }else{
                low=mid+1;
            }
        }
        return low;
    }
};