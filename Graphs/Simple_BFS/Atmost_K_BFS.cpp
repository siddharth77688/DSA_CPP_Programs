
#include <bits/stdc++.h>
using namespace std;

vector<pair<int,int>> dir = {
    {0,1}, {0,-1}, {1,0}, {-1,0}
};

int minD(const vector<vector<char>>& g) {
    int n = g.size();
    int m = g[0].size();

    // dist[row][col][breaksUsed]
    vector<vector<vector<int>>> d(
        n, vector<vector<int>>(m, vector<int>(2, -1))
    );

    queue<tuple<int,int,int>> q;

    q.push({0, 0, 0});
    d[0][0][0] = 0;

    while(!q.empty()) {
        auto [u, v, used] = q.front();
        q.pop();

        if(g[u][v] == 'D')
            return d[u][v][used];

        for(auto [x,y] : dir) {
            int nx = u+x;
            int ny = v+y;

            if(nx < 0 || nx >= n || ny < 0 || ny >= m)
                continue;

            int newUsed = used;

            if(g[nx][ny] == '#') {
                if(used == 1) continue;
                newUsed = 1;
            }

            if(d[nx][ny][newUsed] != -1)
                continue;

            d[nx][ny][newUsed] = d[u][v][used] + 1;

            q.push({nx, ny, newUsed});
        }
    }

    return -1;
}

int main() {
    vector<vector<char>> g = {
        {'S', '.', '.', '#', '.', '.'},
        {'#', '#', '.', '#', '.', '#'},
        {'.', '.', '.', '.', '.', '#'},
        {'.', '#', '#', '#', '.', '.'},
        {'.', '.', '.', '.', '.', 'D'}
    };

    cout << minD(g) << endl;

    return 0;
}
