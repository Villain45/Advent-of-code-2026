#include<bits/stdc++.h>
using namespace std;
#define ll long long

const int MAX_VALUE = 9999;

ll convertToOctal(ll num) {
    ll oct = 0, tracker = 1;
    while(num != 0) {
        ll rem = num % 8;
        oct += rem * tracker;
        num /= 8;
        tracker *= 10;
    }
    return oct;
}
ll convertXtoY(ll num, char a, char b) {
    string s = to_string(num);
    replace(s.begin(), s.end(), a, b);
    return stoll(s);
}
ll clickThatButton(string button, ll value) {
    ll res = value;
    if(button.size() == 3 && button[0] == '[' && button[2] == ']') {
        string num = button.substr(1);
        num.pop_back();
        res = res * 10 + stoi(num);
    } else if(button[1] == '*') {
        string num = button.substr(2);
        num.pop_back();
        res = res * stoi(num);
    } else if(button[1] == '/') {
        string num = button.substr(2);
        num.pop_back();
        res = res / stoi(num);
    } else if(button[1] == 'o') {
        res = convertToOctal(res);
    } else if(button[1] == 'b') {
        res /= 10;
    } else {
        res = convertXtoY(res, button[1], button[4]);
    }
    if(res > MAX_VALUE) return value;
    return res;
}
int main() {
    fstream file;
    file.open("../input.txt", ios::in);
    string line, temp;
    getline(file, line);
    vector<string> buttons;
    stringstream ss(line);
    while(ss >> temp) {
        buttons.push_back(temp);
    }
    vector<bool> visited(MAX_VALUE+1, false);
    queue<ll> q;
    q.push(0);
    visited[0] = true;
    ll ans = 0;
    while(!q.empty()) {
        ll value = q.front();
        q.pop();
        ans += value;
        for(auto &button: buttons) {
            ll newValue = clickThatButton(button, value);
            if(!visited[newValue]) {
                q.push(newValue);
                visited[newValue] = true;
            }
        }
    }
    cout<<ans;
    return 0;
}