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
    cin.ignore();
    while (tc-- > 0) {
        string s;
        getline(cin, s);

        vector<bool> arr(129);
        for (char c : s) {
            c = tolower(c);
            arr[c] = true;
        }

        vector<char> result;
        for (int i = 'a'; i <= 'z'; ++i) {
            if (!arr[i]) {
                result.push_back(i);
            }
        }

        if (result.empty()) {
            cout << "pangram";
        } else {
            cout << "missing ";
            for (char c : result) {
                cout << c;
            }
        }
        cout << "\n";
    }

    return 0;
}