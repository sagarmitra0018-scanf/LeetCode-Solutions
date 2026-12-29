class Solution {
public:
    int func(vector<int>& nums, int k,int mid){
        int count =1 ;
        long long pagesstudent=0;
        for(int i=0;i<nums.size();i++){
            if(nums[i]+pagesstudent<=mid){
                pagesstudent+=nums[i];
            }else{
                count++;
                pagesstudent=nums[i];
            }
        }
        return count;
    }
    int splitArray(vector<int>& nums, int k) {
        int low=*max_element(nums.begin(),nums.end());
        int high=accumulate(nums.begin(),nums.end(),0);
        while(low<=high){
            int mid=(low+high)/2;
            int student=func(nums,k,mid);
            if(student<=k){
                high=mid-1;
            }else{
                low=mid+1;
            }
        }
        return low;
    }
};