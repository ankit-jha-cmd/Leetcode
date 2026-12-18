class Solution {
    class DSU{
        vector<int>parent, size;
        public:
        DSU(int n){
            parent.resize(n+1);
            size.resize(n+1);
            for(int i=1;i<=n;i++){
                parent[i]=i;
            }
        }
        int findUltParent(int a){
            if(parent[a]==a) return a;
            return parent[a]=findUltParent(parent[a]);
        }
        bool unionFind(int a, int b){
            int ultParentA= findUltParent(a);
            int ultParentB= findUltParent(b);
            if(ultParentA == ultParentB) return true;
            if(size[ultParentA]<=size[ultParentB]){
                size[ultParentB]+=size[ultParentA];
                parent[ultParentA]=ultParentB;
            }
            else{
                size[ultParentA]+=size[ultParentB];
                parent[ultParentB]=ultParentA;
            }
            return false;
        }
    };
public:
    vector<int> findRedundantConnection(vector<vector<int>>& edges) {
        DSU obj(edges.size());
        for(int i=0;i<edges.size();i++){
            int a=edges[i][0];
            int b=edges[i][1];
            if(obj.unionFind(a,b)) return {a,b};
        }
        return {};
    }
};