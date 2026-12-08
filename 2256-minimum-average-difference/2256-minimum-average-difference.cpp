class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n=nums.size();
        long long  total=0;
        for(int i=0;i<n;i++){
            total+=nums[i];
        }
        long long leftsum=0;
        long long rightsum=0;
        int ans=0;
        long long mini=INT_MAX;
        long long avg1=0;
        long long avg2=0;
        for(int i=0;i<n;i++){
            rightsum=total-leftsum-nums[i];
            leftsum+=nums[i];
            avg1=leftsum/(i+1);
            if(i==n-1){
                avg2=0;
            }else{
                avg2=rightsum/(n-i-1);
            }
            if(mini>abs(avg1-avg2)){
                ans=i;
                mini=abs(avg1-avg2);
            }
        }
        return ans;
    }
};