#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

vector<ll> arr;

int next_index = -1;

bool is_pesks(int index) {
    if (index == 0 || index == arr.size() - 1) return false;

    return arr[index] >= arr[index - 1] && arr[index] >= arr[index + 1];
}

ll find_low(int start) {
    ll left_low = LLONG_MAX;
    for (int i = start - 1; i >= 0; --i) {
        if (left_low < arr[i]) break;
        left_low = arr[i];
    }

    ll right_low = LLONG_MAX;
    for (int i = start + 1; i < arr.size(); ++i) {
        if (right_low < arr[i]) break;
        right_low = arr[i];
        next_index = i;
    }

    return max(left_low, right_low);
}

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
    arr = vector<ll>(n);
    for (int i = 0; i < n; ++i) {
        cin >> arr[i];
    }

    ll result = 0;
    for (int i = 1; i < n - 1; ++i) {
        if (!is_pesks(i)) continue;

        ll candidate = arr[i] - find_low(i);
        result = max(result, candidate);

        // 오른쪽의 최소 지점 위치 다음부터 탐색
        i = next_index;
    }
    cout << result << "\n";

    return 0;
}
