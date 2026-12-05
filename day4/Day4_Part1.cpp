#include<bits/stdc++.h>
using namespace std;
vector<string> divideBarcode(string &barcode, int i) {
    int n = barcode.size(), start = 0;
    vector<string> temp;
    while(start < n) {
        temp.push_back(barcode.substr(start, i));
        start+=i;
    }
    return temp;
}
bool compareBarcodes(string a, string b) {
    int n=a.size(), m=b.size(), i=0;
    while(i<min(n, m)) {
        if(a[i] == '?' || b[i] == '?') {
            i++;
            continue;
        }
        if(a[i] != b[i]) return false;
        i++;
    }
    return true;
}
bool isMinInstructionLengthPossible(vector<string> &dividedBarcodes) {
    for(int k=0; k<dividedBarcodes.size(); k++) {
        for(int l=k+1; l<dividedBarcodes.size(); l++) {
            if(!compareBarcodes(dividedBarcodes[k], dividedBarcodes[l])) {
                return false;
            }
        }
    }
    return true;
}
int main() {
    fstream file;
    file.open("../input.txt", ios::in);
    string line;
    vector<string> barcodes;
    while(getline(file, line)) {
        barcodes.push_back(line);
    }
    int ans = 0;
    for(string barcode: barcodes) {
        for(int i=1; i<=barcode.size(); i++) {
            vector<string> dividedBarcodes = divideBarcode(barcode, i);
            if(isMinInstructionLengthPossible(dividedBarcodes)) {
                ans += i;
                break;
            }
        }
    }
    cout<<ans;
}