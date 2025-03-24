#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int n, l, r, x;
int result;

vector<ll> arr;
vector<ll> picked(16);

void print(int pick_count) {
    for (int i = 0; i < pick_count; ++i) {
        cout << picked[i] << " ";
    }
    cout << "\n";
}

bool able(int pick_count) {
    if (pick_count < 2) return false;

    ll sum = accumulate(picked.begin(), picked.begin() + pick_count, 0ll);

    /*
    print(pick_count);
    cout << "sum : " << sum << "\n";
    */

    if (sum < l || sum > r) return false;

    ll diff = picked[pick_count - 1] - picked[0];
    if (diff < x) return false;

    return true;
}

void dfs(int start, int pick_count) {
    if (start == n) {
        if (able(pick_count)) {
            result += 1;
        }
        return;
    }

    // 뽑은거
    picked[pick_count] = arr[start];
    dfs(start + 1, pick_count + 1);

    // 안 뽑은거
    dfs(start + 1, pick_count);
}

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    cin >> n >> l >> r >> x;
    arr = vector<ll>(n);
    for (int i = 0; i < n; ++i) {
        cin >> arr[i];
    }
    sort(arr.begin(), arr.end());

    result = 0;
    dfs(0, 0);

    cout << result << "\n";

    return 0;
}