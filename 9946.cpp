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

    int current_tc = 1;
    while (true) {
        string str_a, str_b;
        cin >> str_a >> str_b;
        if (str_a == "END" && str_b == "END") break;

        vector<int> a(129);
        for (char c : str_a) {
            a[c]++;
        }

        vector<int> b(129);
        for (char c : str_b) {
            b[c]++;
        }

        bool is_same = true;
        for (int i = 'a'; i <= 'z'; i++) {
            if (a[i] != b[i]) {
                is_same = false;
                break;
            }
        }

        cout << "Case " << current_tc << ": ";
        if (is_same) {
            cout << "same";
        } else {
            cout << "different";
        }
        cout << "\n";
        current_tc++;
    }

    return 0;
}