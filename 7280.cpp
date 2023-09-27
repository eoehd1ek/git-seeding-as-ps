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

    vector<string> first{"S", "B", "V", "K"};
    vector<string> second{"1", "2", "3", "4", "5", "6", "7", "8", "9", "10", "11", "12", "13"};

    set<string> cards;
    for (int i = 0; i < 51; ++i) {
        string a, b;
        cin >> a >> b;
        string s = a + b;
        cards.insert(s);
    }

    string result;
    for (const auto& x : first) {
        for (const auto& y : second) {
            string s = x + y;
            if (cards.find(s) == cards.end()) {
                result = x + " " + y;
                break;
            }
        }
    }
    cout << result << "\n";

    return 0;
}