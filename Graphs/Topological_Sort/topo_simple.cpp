#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

vector<int> topo_Sort(vector<vector<int>>& adj){
    int n = adj.size();

    vector<int> indegree(n,0);

    for(int i=0;i<n;i++){
        for(auto v:adj[i]){
            indegree[v]++;
        }
    }

    queue<int> q;

    for(int i=0;i<n;i++){
        if(indegree[i]==0){
            q.push(i);
        }
    }

    vector<int> ans;
    while(!q.empty()){
        auto u = q.front();
        ans.push_back(u);

        q.pop();

        for( auto v:adj[u]){
            indegree[v]--;

            if(indegree[v]==0){
                q.push(v);
            }
        }
    }

    if(ans.size() != n){
        return {};
    }

    return ans;
}

int main(){
    int n; cin>>n;
    int e; cin>>e;

    vector<vector<int>> adj(n);

    cout<<"enter edges DAG ";
    for(int ee=0;ee<e;ee++){
        int u , v;
        cin>>u>>v;
        adj[u].push_back(v);
    }

    vector<int> ans = topo_sort(adj);

    for(auto e:ans){
        cout<< e << "->";
    }

    return 0;
}