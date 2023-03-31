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

    while (true) {
        string key;
        cin >> key;
        if (key == "0") break;
        string crypto;
        cin >> crypto;

        string result;
        for (int i = 0; i < crypto.size(); ++i) {
            int k_index = i % key.size();
            int c_index = i % crypto.size();
            char c = 'A' + (((key[k_index] - 'A') + (crypto[c_index] - 'A') + 1) % 26);
            result += c;
        }
        cout << result << "\n";
    }

    return 0;
}