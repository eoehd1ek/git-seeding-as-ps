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

    int result = -1;
    int ori_n;
    cin >> ori_n;

    // 관련 있는 수
    int n = ori_n;
    while (n > 0) {
        int mod = n % 10;
        n /= 10;
        if (mod != 2 && mod != 0 && mod != 1 && mod != 8) {
            result = 0;
            break;
        }
    }
    // 밀접한 수
    if (result == -1) {
        vector<int> arr(10);
        int n = ori_n;
        while (n > 0) {
            int mod = n % 10;
            n /= 10;
            arr[mod]++;
        }

        if (arr[2] > 0 && arr[0] > 0 && arr[1] > 0 && arr[8] > 0) {
            result = 2;
            if (arr[2] == arr[0] && arr[2] == arr[1] && arr[2] == arr[8]) {
                result = 8;
            }
        } else {
            result = 1;
        }
    }
    cout << result << "\n";

    return 0;
}