#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    vector<string> con{
        "A",
        "A#",
        "B",
        "C",
        "C#",
        "D",
        "D#",
        "E",
        "F",
        "F#",
        "G",
        "G#"
    };

    map<string, int> s2i{
        {"Ab", 11},
        {"A", 0},
        {"A#", 1},
        {"Bb", 1},
        {"B", 2},
        {"B#", 3},
        {"Cb", 2},
        {"C", 3},
        {"C#", 4},
        {"Db", 4},
        {"D", 5},
        {"D#", 6},
        {"Eb", 6},
        {"E", 7},
        {"E#", 8},
        {"Fb", 7},
        {"F", 8},
        {"F#", 9},
        {"Gb", 9},
        {"G", 10},
        {"G#", 11}
    };

    while (true) {
        string s;
        getline(cin, s);
        if (s == "***") break;

        vector<int> arr;
        stringstream ss(s);
        string token;
        while (getline(ss, token, ' ')) {
            arr.push_back(s2i[token]);
        }

        int n;
        cin >> n;
        cin.ignore();
        n %= 12;
        for (int i = 0; i < arr.size(); ++i) {
            arr[i] = ((arr[i] + n) + 12) % 12;
        }

        for (int i = 0; i < arr.size(); ++i) {
            cout << con[arr[i]] << " ";
        }
        cout << "\n";
    }

    return 0;
}