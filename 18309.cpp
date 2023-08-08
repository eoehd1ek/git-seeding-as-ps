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

    int y, m, d;
    char deli;
    vector<int> temperate;
    while (cin >> y >> deli >> m >> deli >> d) {
        cin.ignore();
        string s;
        getline(cin, s);

        stringstream ss(s);
        string token;
        while (getline(ss, token, ' ')) {
            temperate.push_back(stoi(token));
        }
    }
    sort(temperate.begin(), temperate.end());
    cout << temperate.front() << " " << temperate.back() << "\n";

    return 0;
}