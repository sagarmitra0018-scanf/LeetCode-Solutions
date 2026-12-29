class Solution {
public:
    int missingNumber(vector<int>& nums) {
        int n = nums.size();
        int cs=0;
        int sum=n*(n+1)/2;
        for(int i=0;i<n;i++){
            cs+=nums[i];
        }
        int req=sum-cs;
        return req;
    }
};