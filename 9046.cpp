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

        vector<int> arr(129);
        for (char c : s) {
            arr[c] += 1;
        }

        vector<char> result;
        int max_cnt = 0;
        for (int i = 'a'; i <= 'z'; ++i) {
            if (arr[i] > max_cnt) {
                max_cnt = arr[i];
                result = vector<char>{(char)i};
            } else if (arr[i] == max_cnt) {
                result.push_back((char)i);
            }
        }

        if (result.size() >= 2) {
            cout << "?";
        } else {
            cout << result.front();
        }
        cout << "\n";
    }

    return 0;
}