class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        
        vector<vector<int>> adj_list(edges.size()+2);

        for(int  i = 0; i<edges.size();i++){
            int a = edges[i][0];
            int b = edges[i][1];
            adj_list[a].push_back(b);
            adj_list[b].push_back(a);
        }

        for(int  i = 0; i<adj_list.size(); i++){
            if(adj_list[i].size() == edges.size()){
                return i;
            }
        }
        return -1;
    }
};