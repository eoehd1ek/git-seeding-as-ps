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

    vector<int> add{1, 3};

    string s;
    cin >> s;
    int sum = 0;
    int star_index = 0;
    for (int i = 0; i < s.size(); ++i) {
        if (s[i] == '*') {
            star_index = i;
            continue;
        }
        sum += (s[i] - '0') * add[i % 2];
    }

    int result = 0;
    for (int i = 0; i < 10; ++i) {
        if ((sum + i * add[star_index % 2]) % 10 == 0) {
            result = i;
            break;
        }
    }
    cout << result << "\n";

    return 0;
}