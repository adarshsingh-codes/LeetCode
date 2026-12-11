class Solution {
public:
    void combination(int index, int target,int k,vector<int>&arr,vector<vector<int>>&ans){
        if(target==0&&arr.size()==k){
            ans.push_back(arr);
            return;
        }
        if(arr.size()>=k||index>9){
            return;
        }
        arr.push_back(index);
        combination(index+1,target-index,k,arr,ans);
        arr.pop_back();
        combination(index+1,target,k,arr,ans);
        
    }
    vector<vector<int>> combinationSum3(int k, int n) {
        vector<int> arr;
        vector<vector<int>>ans;
        combination(1,n,k,arr,ans);
        return ans;
    }
};