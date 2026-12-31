class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        vector<int>degree(edges.size()+2,0);
        for(int i=0;i<edges.size();i++)
        {
            int u=edges[i][0];
            int v=edges[i][1];

            degree[u]++;
            degree[v]++;
        }
        int max=0;
        int center=0;
        for(int i=1;i<=edges.size()+1;i++)
        {
            if(degree[i]>max)
            {
                max=degree[i];
                center=i;
            }
        }
        return center;
    }
};