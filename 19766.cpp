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

    int n, k, t;
    cin >> n >> k >> t;
    vector<int> first(n);
    for (int i = 0; i < n; ++i) {
        cin >> first[i];
    }
    vector<int> second(n);
    for (int i = 0; i < n; ++i) {
        cin >> second[i];
    }
    int current = 0;
    for (int i = 0; i < n; ++i) {
        current += first[i];
        if (current + k >= second[i]) {
            // 기다리는 시간 이내 수령자 도착
            current = max(current, second[i]) + t;
        } else {
            // 다음 배송지로
            current += k;
        }
        // cout << i << " " << current << "\n";
    }
    cout << current << "\n";

    return 0;
}
