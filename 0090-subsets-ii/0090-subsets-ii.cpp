class Solution {
public:
    void findall(int index,vector<int>&arr,set<vector<int>>&ans,vector<int>&nums){
        if(index==nums.size()){
            ans.insert(arr);
            return;
        }
        arr.push_back(nums[index]);
        findall(index+1,arr,ans,nums);
        arr.pop_back();
        findall(index+1,arr,ans,nums);
    }
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        vector<int> arr;
        set<vector<int>>ans;
        sort(nums.begin(),nums.end());
        findall(0,arr,ans,nums);
        vector<vector<int>> ansfinal(ans.begin(),ans.end());
        return ansfinal;
    }
};