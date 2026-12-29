class Solution {
public:
    int findMin(vector<int>& nums) {
         int n = nums.size();
        if(n==1)return nums[0];
      int low=0,high=n-1;
      int mini=INT_MAX;
      while(low<=high){
        int mid=(low+high)/2;
        if(nums[low]==nums[mid]&&nums[mid]==nums[high]){
            mini = min(mini, nums[mid]);
            low++;
            high--;
            continue;
        }
        if(nums[low]<=nums[mid]){
            mini=min(mini,nums[low]);
            low=mid+1;
        }else{
            high=mid-1;
            
            mini=min(mini,nums[mid]);
        }

      }
      return mini;
    }

};