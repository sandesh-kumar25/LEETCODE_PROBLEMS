class Solution {
public:
    vector<int> parent,size;

    int find(int x) {
        if(parent[x]==x) return x;
        return parent[x]=find(parent[x]);
    }

    void unite(int a,int b) {
        a=find(a);
        b=find(b);

        if(a==b) return;

        if(size[a]<size[b]) swap(a,b);

        parent[b]=a;
        size[a]+=size[b];
    }

    bool validPath(int n,vector<vector<int>>& edges,int source,int destination) {
        parent.resize(n);
        size.assign(n,1);

        for(int i=0;i<n;i++) {
            parent[i]=i;
        }

        for(auto& edge:edges) {
            unite(edge[0],edge[1]);
        }

        return find(source)==find(destination);
    }
};