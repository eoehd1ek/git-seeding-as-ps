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

    vector<int> arr(6);
    for (int i = 1; i <= 5; ++i) {
        cin >> arr[i];
    }

    // 5
    int result = arr[5];
    arr[5] = 0;
    // 4
    int add = min(arr[4], arr[1]);
    result += add;
    arr[4] -= add;
    arr[1] -= add;
    result += arr[4];
    // 3
    add = min(arr[3], arr[2]);
    result += add;
    arr[3] -= add;
    arr[2] -= add;
    add = min(arr[3], arr[1] / 2);
    result += add;
    arr[3] -= add;
    arr[1] -= add * 2;
    add = min(arr[3], arr[1]);
    result += add;
    arr[3] -= add;
    arr[1] -= add;
    result += arr[3];
    // 2
    add = min(arr[2] / 2, arr[1]);
    result += add;
    arr[2] -= add * 2;
    arr[1] -= add;
    add = min(arr[2], arr[1] / 3);
    result += add;
    arr[2] -= add;
    arr[1] -= add * 3;
    add = min(arr[2], arr[1] / 2);
    result += add;
    arr[2] -= add;
    arr[1] -= add * 2;
    add = min(arr[2], arr[1]);
    result += add;
    arr[2] -= add;
    arr[1] -= add;
    result += (arr[2] + 1) / 2;
    // 1
    result += (arr[1] + 4) / 5;
    cout << result << "\n";

    return 0;
}