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
        int n;
        cin >> n;
        if (!n) break;

        vector<int> arr(n);
        for (int i = 0; i < n; i++) {
            cin >> arr[i];
        }

        int loop_cnt = 0;
        while (true) {
            loop_cnt += 1;

            // 넘기기
            vector<int> add(n);
            for (int i = 0; i < n; ++i) {
                int amount = arr[i] / 2;
                arr[i] -= amount;
                add[(i + 1) % n] += amount;
            }

            // 넘긴 양 반영
            for (int i = 0; i < n; ++i) {
                arr[i] += add[i];
                if (arr[i] % 2 == 1) {
                    arr[i] += 1;
                }
            }

            // 모두 동일하면 종료
            bool is_same = true;
            for (int i = 1; i < n; ++i) {
                if (arr[i] != arr[0]) {
                    is_same = false;
                    break;
                }
            }

            if (is_same) {
                break;
            }
        }
        cout << loop_cnt << " " << arr[0] << "\n";
    }

    return 0;
}
