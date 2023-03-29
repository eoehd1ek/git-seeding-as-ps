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
    for (int current_tc = 1; current_tc <= tc; ++current_tc) {
        int n;
        cin >> n;
        vector<string> arr(n);
        for (int i = 0; i < n; ++i) {
            cin >> arr[i];
        }

        int m;
        cin >> m;
        cin.ignore();
        string s;
        vector<string> word;
        for (int i = 0; i < m; ++i) {
            getline(cin, s);
            stringstream ss(s);
            string token;
            while (getline(ss, token, ' ')) {
                word.push_back(token);
            }
        }
        sort(word.begin(), word.end());

        vector<bool> is_present(n);
        for (int i = 0; i < n; ++i) {
            if (binary_search(word.begin(), word.end(), arr[i])) {
                is_present[i] = true;
            }
        }

        cout << "Test set " << current_tc << ":" << "\n";
        for (int i = 0; i < n; ++i) {
            cout << arr[i] << " is ";
            if (is_present[i]) {
                cout << "present";
            } else {
                cout << "absent";
            }
            cout << "\n";
        }
        cout << "\n";
    }

    return 0;
}