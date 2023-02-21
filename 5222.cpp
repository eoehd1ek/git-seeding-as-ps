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

    int tc;
    cin >> tc;
    while (tc-- > 0) {
        string key, s;
        cin >> key >> s;

        while (key.size() < s.size()) {
            key += key;
        }

        string result;
        for (int i = 0; i < s.size(); i++) {
            int index = ((s[i] - 'A') + (key[i] - 'A')) % 26;
            result += (char)(index + 'A');
        }

        cout << "Ciphertext: " << result << "\n";
    }

    return 0;
}