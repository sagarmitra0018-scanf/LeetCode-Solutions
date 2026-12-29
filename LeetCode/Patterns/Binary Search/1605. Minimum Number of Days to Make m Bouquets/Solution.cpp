class Solution {
public:
    long long func(vector<int>&bloomDay,int m,int k,long long day){
        long long  count=0,ans=0;
        int n = bloomDay.size();
        for(int i=0;i<n;i++){
            if(bloomDay[i]<=day){
                count++;
            }else{
                ans+=count/k;
                count=0;
            }
        }
        ans+=count/k;

        return ans;
    }
    int minDays(vector<int>& bloomDay, int m, int k) {
        int n=bloomDay.size();
        if(1LL*m*k>n)return -1;
        int low=1;
        int high=*max_element(bloomDay.begin(),bloomDay.end());
        while(low<=high){
            long long mid=(low+high)/2;
            long long  days=func(bloomDay,m,k,mid);
            if(days>=m){
                high=mid-1;
            }else{
                low=mid+1;}

        }
        return low;
    }
};