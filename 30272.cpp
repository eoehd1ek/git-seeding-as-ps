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

    map<vector<string>, int> mp;
    vector<string> zero{
        "..#####..",
        ".##...##.",
        "##.....##",
        "##.....##",
        "##.....##",
        ".##...##.",
        "..#####..",
        "........."};
    vector<string> one{
        "....##...",
        "..####...",
        "....##...",
        "....##...",
        "....##...",
        "....##...",
        "..######.",
        "........."};
    vector<string> two{
        ".#######.",
        "##.....##",
        ".......##",
        ".#######.",
        "##.......",
        "##.......",
        "#########",
        "........."};
    vector<string> three{
        ".#######.",
        "##.....##",
        ".......##",
        ".#######.",
        ".......##",
        "##.....##",
        ".#######.",
        "........."};

    vector<string> four{
        "##.......",
        "##....##.",
        "##....##.",
        "##....##.",
        "#########",
        "......##.",
        "......##.",
        ".........",
    };
    vector<string> five{
        ".########",
        ".##......",
        ".##......",
        ".#######.",
        ".......##",
        ".##....##",
        "..######.",
        ".........",
    };
    vector<string> six{
        ".#######.",
        "##.....##",
        "##.......",
        "########.",
        "##.....##",
        "##.....##",
        ".#######.",
        ".........",
    };
    vector<string> seven{
        ".########",
        ".##....##",
        ".....##..",
        "....##...",
        "...##....",
        "...##....",
        "...##....",
        ".........",
    };
    vector<string> eight{
        ".#######.",
        "##.....##",
        "##.....##",
        ".#######.",
        "##.....##",
        "##.....##",
        ".#######.",
        ".........",
    };
    vector<string> nine{
        ".#######.",
        "##.....##",
        "##.....##",
        ".########",
        ".......##",
        "##.....##",
        ".#######.",
        ".........",
    };

    mp[zero] = 0;
    mp[one] = 1;
    mp[two] = 2;
    mp[three] = 3;
    mp[four] = 4;
    mp[five] = 5;
    mp[six] = 6;
    mp[seven] = 7;
    mp[eight] = 8;
    mp[nine] = 9;

    int n;
    cin >> n;
    for (int i = 0; i < n; ++i) {
        vector<string> arr(8);
        for (int j = 0; j < 8; ++j) {
            cin >> arr[j];
        }

        int result = mp[arr];
        cout << result;
    }
    cout << "\n";

    return 0;
}