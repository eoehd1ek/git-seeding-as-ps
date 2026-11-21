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

    string line;
    while (getline(cin, line)) {
        stringstream ss(line);
        vector<string> tokens;
        string token;
        while (ss >> token) {
            tokens.push_back(token);
        }

        string type = tokens[0];
        int width = stoi(tokens[1]);
        string deli = tokens[2];
        int ratio = stoi(tokens[3]);
        string construction;
        int inches;

        if (tokens.size() == 6) {
            construction = tokens[4];
            inches = stoi(tokens[5]);
        } else {
            // H R
            construction = tokens[4] + " " + tokens[5];
            inches = stoi(tokens[6]);
        }

        const double height = width * ratio / 100.0;
        const double wheel_height_mm = inches * 25.4;
        const double diameter = height + wheel_height_mm + height;
        const double circumference = diameter * M_PI;
        int result = round(circumference / 10);

        cout << type << " " << width << " " << deli << " " << ratio << " " << construction << " " << inches;
        cout << ": " << result << "\n";
    }

    return 0;
}
