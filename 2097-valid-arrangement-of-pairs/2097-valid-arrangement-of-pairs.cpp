class Solution {
public:
    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {
        unordered_map<int,vector<int>> adj;
        unordered_map<int,int> id,od; 
        for(auto &x:pairs){
            int u=x[0],v=x[1];
            adj[u].push_back(v);
            od[u]++; id[v]++;
        }
        int sn=pairs[0][0];
        for(auto &x:adj){
            int n=x.first;
            if(od[n]-id[n]==1){
                sn=n;
                break;
            }
        }
        vector<int> ep; stack<int> st;
        st.push(sn);
        while(!st.empty()){
            int curr=st.top();
            if(!adj[curr].empty()){
                int nbr=adj[curr].back();
                adj[curr].pop_back();
                st.push(nbr);
            } else {
                ep.push_back(curr); st.pop();
            }
        }
        reverse(begin(ep),end(ep));
        vector<vector<int>> ans;
        for(int i=0;i<ep.size()-1;i++){
            ans.push_back({ep[i],ep[i+1]});
        }
        return ans;
    }
};