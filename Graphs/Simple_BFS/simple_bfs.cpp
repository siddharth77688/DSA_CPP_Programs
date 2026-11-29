#include <bits/stdc++.h>
using namespace std;

vector<pair<int,int>> dir = {  {0,1},{0,-1},{1,0},{-1,0}};


int minD( const vector<vector<char>>& g){
    int n= g.size();
    int m= g[0].size();
    vector<vector<int>> d(n,vector<int>(m,-1));
    vector<vector<bool>> vis(n,vector<bool>(m,false));

    queue<pair<int,int>> q;

    d[0][0] =0;
    vis[0][0]=true;

    q.push({0,0});

    while(!q.empty()){
        auto [u,v] =q.front();
        q.pop();
        

        for(auto [x,y]:dir){
            int nx = u+x;
            int ny = v+y;

            if( 0<=nx  && nx <n && 0<= ny && ny <m && !vis[nx][ny] && g[nx][ny] == 'D') return d[u][v]+1;
            if( 0<=nx  && nx <n && 0<= ny && ny <m && !vis[nx][ny] && g[nx][ny] != 'D' && g[nx][ny] != '#'){
                q.push({nx,ny});
                vis[nx][ny]=true;
                d[nx][ny] = d[u][v] + 1;
            }
        }
    }
    return -1;
}

int main() {
    vector<vector<char>> g = {
        {0, 0, 0, 0, 0, 0},
        {0, 0, 0, 0, 0, 0},
        {0, 0, 0, 0, 0, 0},
        {0, 0, 0, 0, 0, 0},
        {0, 0, 0, 0, 0, 0}
    };
    cout << minD(g) << endl; 
    return 0;
}
