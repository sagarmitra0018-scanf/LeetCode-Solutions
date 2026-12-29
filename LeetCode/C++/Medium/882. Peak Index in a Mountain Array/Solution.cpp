class Solution {
public:
    int peakIndexInMountainArray(vector<int>& arr) {
        int n=arr.size();
        if(n==1)return 0;
        int low=1,high=n-2;
        while(low<=high){
            long long mid=(long long)(low+high)/2;
            if(arr[mid]>arr[mid-1]&&arr[mid+1]<arr[mid]){
                return mid;
            }else if(arr[mid]>arr[mid-1]){
                low=mid+1;
            }else{
                high=mid-1;
            }
        }
        return -1;
    }
};