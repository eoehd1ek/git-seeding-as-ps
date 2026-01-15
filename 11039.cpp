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

    const vector<int> order{5, 7, 5, 7, 7};
    while (true) {
        int n;
        cin >> n;
        if (!n) break;

        vector<int> arr(n);
        for (int i = 0; i < n; ++i) {
            string s;
            cin >> s;
            arr[i] = s.size();
        }

        int result = -1;
        for (int i = 0; i < n; ++i) {
            int index = 0;
            int cnt = 0;
            for (int j = i; j < n; ++j) {
                cnt += arr[j];
                if (cnt > order[index]) break;
                if (cnt == order[index]) {
                    index += 1;
                    cnt = 0;
                }
                if (index == 5) break;
            }

            if (index != 5) continue;
            if (index == 5 && cnt == 0) {
                result = i + 1;
                break;
            }
        }
        cout << result << "\n";
    }

    return 0;
}
