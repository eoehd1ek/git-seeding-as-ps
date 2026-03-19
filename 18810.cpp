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

    int n;
    cin >> n;
    int a, b, c, d;
    cin >> a >> b >> c >> d;

    vector<int> cnt(2);
    int left = 0;
    for (int i = 0; i < n; ++i) {
        int x;
        cin >> x;

        cnt[0] += x / 2;
        cnt[1] += x / 2;
        left += x % 2;
    }

    // 첫번째 부족한 경우 충당
    if (cnt[0] < a) {
        int need = a - cnt[0];
        cnt[0] += need;
        left -= need;
    }
    // 두번째 부족한 경우 충당
    if (cnt[1] < c) {
        int need = c - cnt[1];
        cnt[1] += need;
        left -= need;
    }

    // 남은 left 분배
    if (cnt[0] < b) {
        int able = max(0, min(left, b - cnt[0]));
        cnt[0] += able;
        left -= able;
    }
    if (cnt[1] < d) {
        int able = max(0, min(left, d - cnt[1]));
        cnt[1] += able;
        left -= able;
    }

    string result = "Yes";
    if (left != 0) {
        result = "No";
    }
    if (cnt[0] < a || cnt[0] > b || cnt[1] < c || cnt[1] > d) {
        result = "No";
    }
    cout << result << "\n";

    return 0;
}
