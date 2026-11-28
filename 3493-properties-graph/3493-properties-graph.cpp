class Solution {
public:
    int find(vector<int>& parent, int v){
        if(parent[v]==v)return v;
        return parent[v]=find(parent,parent[v]);
    }
    int numberOfComponents(vector<vector<int>>& p, int k) {
        int n=p.size();
        vector<bitset<101>> bs(n);
        for(int i=0;i<n;i++){
            for(auto j:p[i]){
                bs[i][j]=1;
            }
        }
        int mod=1e9+7;
        vector<pair<int,int>> edges;
        for(int i=0;i<n;i++){
            for(int j=i+1;j<n;j++){
                if((bs[i]&bs[j]).count()>=k){
                    edges.push_back({i,j});
                }
            }
        }
        if(edges.size()==0)return n;
        vector<int> parent(n), size(n,1);
        for(int i=0;i<n;i++)parent[i]=i;
        for(auto it:edges){
            int u=it.first,v=it.second;
            int parentU=find(parent,u), parentV=find(parent,v);
            if(size[parentU]<size[parentV])swap(parentU, parentV);
            parent[parentU]=parentV;
            size[parentU]=(size[parentU]+size[parentV])%mod;
        }
        for(int i=0;i<n;i++)parent[i]=find(parent,i);
        unordered_set<int> st;
        for(auto it:parent)st.insert(it);
        return st.size();
    }
};