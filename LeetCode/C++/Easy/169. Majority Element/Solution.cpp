class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int candi=nums[0],count=0;
        int n=nums.size();
        for(int i=0;i<n;i++){
            if(count==0){
                candi=nums[i];
            }
            if(candi==nums[i]){
                count++;
            }else{
                count--;
            }
        }
        return candi;
        
    }
};