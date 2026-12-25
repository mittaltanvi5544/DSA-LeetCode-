class Solution {
public:
void dfs(int start,vector<int> &visited,vector<vector<int>>&isConnected,int  n){
    
    visited[start]=1;
   
    for(int j=0; j<n; j++)
    {
        if(isConnected[start][j] == 1 && !visited[j])
        {
            dfs(j, visited, isConnected, n);
        }
    }
    
}
    int findCircleNum(vector<vector<int>>& isConnected) {
        int n =isConnected.size();
       vector<int> vis(n, 0);
       
        int count=0;
        
        for(int i=0;i<n;i++){
            if(!vis[i]){
               count++;
            dfs(i,vis,isConnected,n);
            
            }
        }
        return count;
    }
};