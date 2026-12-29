class Solution {
public:

    int lowerBound(vector<int> &nums, int x){
        int n = nums.size();
        int low =0,high=n-1;
        int ans=n;
        while(low<=high){
            int mid= (low+high)/2;
            if(nums[mid]>=x){
                ans=mid;
                high=mid-1;
            }else{
                low=mid+1;
            }
        }
    return ans;
    }

    int upperBound(vector<int> &nums, int x){
        int n = nums.size();
        int low =0,high=n-1;
        int ans=n;
        while(low<=high){
            int mid= (low+high)/2;
            if(nums[mid]>x){
                ans=mid;
                high=mid-1;
            }else{
                low=mid+1;
            }
        }
    return ans;
    }
    vector<int> targetIndices(vector<int>& nums, int target) {
        int n=nums.size();
        sort(nums.begin(),nums.end());
        int lb=lowerBound(nums,target);
        if(lb==n||nums[lb]!=target){
            return{};
        }
        int up=upperBound(nums,target);
        vector<int>ans;
        for(int i=lb;i<up;i++){
            ans.push_back(i);
        }
        
        return ans;
    }
};