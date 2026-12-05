#include<bits/stdc++.h>
using namespace std;
int convertToOctal(int num) {
    int oct = 0, tracker = 1;
    while(num != 0) {
        int rem = num % 8;
        oct += rem * tracker;
        num /= 8;
        tracker *= 10;
    }
    return oct;
}
int convertXtoY(int num, char a, char b) {
    string s = to_string(num);
    replace(s.begin(), s.end(), a, b);
    return stoi(s);
}
int getValue(string a, string b, string c) {
    int res = 0;
    for(string button: {a, b, c}) {
        if(button == "0") continue; // dummy thing

        if(button.size() == 3 && button[0] == '[' && button[2] == ']') {
            string num = button.substr(1);
            num.pop_back();
            res = res * 10 + stoi(num);
        } else if(button[1] == '*') {
            if(res == 0) continue;
            string num = button.substr(2);
            num.pop_back();
            res = res * stoi(num);
        } else if(button[1] == '/') {
            if(res == 0) continue;
            string num = button.substr(2);
            num.pop_back();
            res = res / stoi(num);
        } else if(button[1] == 'o') {
            if(res == 0) continue;
            res = convertToOctal(res);
        } else if(button[1] == 'b') {
            res /= 10;
        } else {
            res = convertXtoY(res, button[1], button[4]);
        }
    }
    return res;
}
int main() {
    fstream file;
    file.open("../input.txt", ios::in);
    string line, temp;
    getline(file, line);
    vector<string> buttons;
    stringstream ss(line);
    buttons.push_back("0"); // to act as dummy
    while(ss >> temp) {
        buttons.push_back(temp);
    }
    int sz = buttons.size(), ans = 0;
    set<int> s;
    for(int i=0; i<sz; i++) {
        for(int j=0; j<sz; j++) {
            for(int k=0; k<sz; k++) {
                s.insert(getValue(buttons[i], buttons[j], buttons[k]));
            }
        }
    }
    for(auto x: s) ans += x;
    cout<<ans;
    return 0;
}