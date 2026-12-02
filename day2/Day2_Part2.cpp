#include<bits/stdc++.h>
using namespace std;
int main() {
    fstream file;
    file.open("../input.txt", ios::in);
    string line;
    getline(file, line);
    vector<char> recursiveWaypointPriorityWise = {'r', 'v', 'b', 'g', 'y', 'o'};
    vector<char> recursiveWaypoint = {'r', 'o', 'y', 'g', 'b', 'v'};
    int waypointSize = recursiveWaypoint.size();
    long long res = 0LL;
    unordered_map<int, int> mp;
    for(char c: line) {
        mp[c]++;
    }
    int prevPos = 0;
    for(char c: recursiveWaypointPriorityWise) {
        if(mp.find(c) != mp.end()) {
            int totalOccurance = mp[c] - 1;
            auto it = find(recursiveWaypoint.begin(), recursiveWaypoint.end(), c);
            int nextPos = it - recursiveWaypoint.begin();
            if(prevPos > nextPos) {
                res += (waypointSize * totalOccurance) + (waypointSize + nextPos - prevPos);
            } else if(prevPos == nextPos) {
                res += (waypointSize * totalOccurance)  + waypointSize;
            } else {
                res += (waypointSize * totalOccurance) + (nextPos - prevPos);
            }
            prevPos = nextPos;
        }
    }
    cout<<res;
}