#include <bits/stdc++.h>
using namespace std;
int n,m;
bool validPoint(int x, int y, vector<string> &grid) {
    return x >= 0 && x < n && y >= 0 && y < m && grid[x][y] == '#';
}
int main() {
    fstream file;
    file.open("../input.txt", ios::in);
    vector<string> grid;
    string line;
    while (getline(file, line)) {
       grid.push_back(line);
    }
    n = grid.size();
    m = grid[0].size();
    long long ans = 0;
    for (int x = 0; x < n; x++) {
        for (int y = 0; y < m; y++) {
            if (grid[x][y] != '#') continue;
            for(int dx = -max(n, m); dx <= max(n, m); dx++) {
                for(int dy = -max(n, m); dy <= max(n, m); dy++) {
                    if (dx == 0 && dy == 0) continue; // gives same point
                    int x2 = x + dx, y2 = y + dy;
                    if(!validPoint(x2, y2, grid)) continue; 
                    int x3 = x2 - dy, y3 = y2 + dx;
                    if(!validPoint(x3, y3, grid)) continue; 
                    int x4 = x - dy, y4 = y + dx;
                    if(!validPoint(x4, y4, grid)) continue; 
                    ans++;
                }
            }
        }
    }
    cout<<ans/4;
}