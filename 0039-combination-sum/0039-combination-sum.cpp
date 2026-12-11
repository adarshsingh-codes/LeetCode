class Solution {
public:
    void combination(int index,int target, vector<int>&arr,vector<int>&candidates,vector<vector<int>>&ans){
        if(index==candidates.size()){
            if(target==0){
                ans.push_back(arr);
            }
            return;
        }
        if(candidates[index]<=target){
            arr.push_back(candidates[index]);
            combination(index,target-candidates[index],arr,candidates,ans);
            arr.pop_back();
        }
        combination(index+1,target,arr,candidates,ans);
    }
    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        vector<int> arr;
        vector<vector<int>> ans;
        combination(0,target,arr,candidates,ans);
        return ans;
    }
};