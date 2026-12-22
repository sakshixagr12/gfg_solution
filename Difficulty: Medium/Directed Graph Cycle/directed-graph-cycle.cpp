class Solution {
  public:
  
    bool dfs(int node,vector<vector<int>>&adj,vector<int>&vis,vector<int>&pathvis)
    {
        vis[node]=1;
        pathvis[node]=1;
        
        for(int neighbour:adj[node])
        {
            if(!vis[neighbour])
            {
                if(dfs(neighbour,adj,vis,pathvis)) return true;
            }
            else if(pathvis[neighbour]) return true;
        }
        pathvis[node]=0;
        return false;
    }
    bool isCyclic(vector<vector<int>>& adj) {
        // code here
        int v=adj.size();
        
        vector<int>vis(v,0);
        vector<int>pathvis(v,0);
        
        for(int i=0;i <v;i++)
        {
            if(!vis[i])
            {
                if(dfs(i,adj,vis,pathvis)) return true;
            }
        }
        return false;
    }
};