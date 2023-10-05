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

    int n, m;
    cin >> n >> m;
    vector<int> posi;
    vector<int> nega;
    for (int i = 0; i < n; ++i) {
        int x;
        cin >> x;
        if (x > 0) {
            posi.push_back(x);
        } else {
            nega.push_back(-x);
        }
    }
    sort(posi.begin(), posi.end());
    sort(nega.begin(), nega.end());

    int result = 0;
    if (posi.empty()) {
        result += nega.back();
        for (int i = 0; i < m; ++i) {
            if (nega.empty()) break;
            nega.pop_back();
        }
    } else if (nega.empty()) {
        result += posi.back();
        for (int i = 0; i < m; ++i) {
            if (posi.empty()) break;
            posi.pop_back();
        }
    } else {
        int p_back = posi.back();
        int n_back = nega.back();
        if (p_back > n_back) {
            result += posi.back();
            for (int i = 0; i < m; ++i) {
                if (posi.empty()) break;
                posi.pop_back();
            }
        } else if (p_back < n_back) {
            result += nega.back();
            for (int i = 0; i < m; ++i) {
                if (nega.empty()) break;
                nega.pop_back();
            }
        } else {
            if (posi.size() > nega.size()) {
                result += posi.back();
                for (int i = 0; i < m; ++i) {
                    if (posi.empty()) break;
                    posi.pop_back();
                }
            } else {
                result += nega.back();
                for (int i = 0; i < m; ++i) {
                    if (nega.empty()) break;
                    nega.pop_back();
                }
            }
        }
    }

    int i = posi.size() - 1;
    while (i >= 0) {
        result += posi[i] * 2;
        i -= m;
    }
    i = nega.size() - 1;
    while (i >= 0) {
        result += nega[i] * 2;
        i -= m;
    }
    cout << result << "\n";

    return 0;
}