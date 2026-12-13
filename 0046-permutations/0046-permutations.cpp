class Solution {
public:
    void findall(vector<int>&nums,vector<int>&arr,vector<vector<int>>&ans,vector<bool>&freq){
        if(arr.size()==nums.size()){
            ans.push_back(arr);
            return;
        }
        for(int i=0;i<nums.size();i++){
            if(!freq[i]){
                freq[i]=true;
                arr.push_back(nums[i]);
                findall(nums,arr,ans,freq);
                arr.pop_back();
                freq[i]=false;
            }
        }
    }
    vector<vector<int>> permute(vector<int>& nums) {
        vector<int>arr;
        vector<vector<int>>ans;
        vector<bool>freq(nums.size(),false);
        findall(nums,arr,ans,freq);
        return ans;
    }
};