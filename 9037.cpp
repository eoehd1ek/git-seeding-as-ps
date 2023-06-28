#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

bool is_equal(const vector<int>& arr) {
    for (int i = 1; i < arr.size(); ++i) {
        if (arr[0] != arr[i]) {
            return false;
        }
    }
    return true;
}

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
    while (tc-- > 0) {
        int n;
        cin >> n;
        vector<int> arr(n);
        for (int i = 0; i < n; ++i) {
            cin >> arr[i];
            if (arr[i] % 2 == 1) {
                arr[i] += 1;
            }
        }

        int result = 0;
        while (true) {
            if (is_equal(arr)) {
                break;
            }
            vector<int> temp(n);
            for (int i = 0; i < n; ++i) {
                temp[i] = arr[i] / 2;
            }
            for (int i = 0; i < n; ++i) {
                arr[i] = temp[i] + temp[(i + 1) % n];
                if (arr[i] % 2 == 1) {
                    arr[i] += 1;
                }
            }
            result += 1;
        }
        cout << result << "\n";
    }

    return 0;
}