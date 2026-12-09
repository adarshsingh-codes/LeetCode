class Solution {
public:
    void dfs(vector<vector<int>>&isConnected,int node,vector<int>&vis){
        vis[node]=1;
        for(int i=0;i<isConnected.size();i++){
            if(isConnected[node][i]==1&&!vis[i]){
                dfs(isConnected,i,vis);
            }
        }
        
    }
    int findCircleNum(vector<vector<int>>& isConnected) {
        int v=isConnected.size();
        vector<int> vis(v,0);
        int count=0;
        for(int i=0;i<v;i++){
            if(vis[i]==0){
                count++;
                dfs(isConnected,i,vis);
            }
        }
        return count;
    }
};