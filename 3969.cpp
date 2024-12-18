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
            if (c == ' ') continue;
            arr[c] += 1;
        }

        int max_count = *max_element(arr.begin(), arr.end());
        int check_count = 0;
        for (int i = 'A'; i <= 'Z'; ++i) {
            if (arr[i] == max_count) check_count += 1;
        }
        if (check_count != 1) {
            cout << "NOT POSSIBLE\n";
            continue;
        }

        int result_distance = -1;
        for (int i = 'A'; i <= 'Z'; ++i) {
            if (arr[i] == max_count) {
                result_distance = (26 + i - 'A' - 4) % 26;
                break;
            }
        }

        cout << result_distance << " ";
        for (char c : s) {
            if (c == ' ') {
                cout << " ";
                continue;
            }
            cout << (char)((c - 'A' - result_distance + 26) % 26 + 'A');
        }
        cout << "\n";
    }

    return 0;
}