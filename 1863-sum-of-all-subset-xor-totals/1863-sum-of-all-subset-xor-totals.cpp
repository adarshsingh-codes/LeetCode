class Solution {
public:
    void findall(int index,vector<int>arr,vector<int>&nums,int&sum){
        if(index==nums.size()){
            int x=0;
            for(int i:arr){
                x=x^i;
            }
            sum+=x;
            return;
        }
        arr.push_back(nums[index]);
        findall(index+1,arr,nums,sum);
        arr.pop_back();
        findall(index+1,arr,nums,sum);
    }
    int subsetXORSum(vector<int>& nums) {
        vector<int> arr;
        int sum=0;
        findall(0,arr,nums,sum);
        return sum;
    }
};