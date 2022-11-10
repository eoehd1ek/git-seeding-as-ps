#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int arr[40];
vector<int> a;
vector<int> b;

inline void a_dfs(int current, int end, int value) {
    if (current == end) return;

    int added_value = value + arr[current];
    a.push_back(added_value);
    a_dfs(current + 1, end, added_value);
    a_dfs(current + 1, end, value);
}

inline void b_dfs(int current, int end, int value) {
    if (current == end) return;

    int added_value = value + arr[current];
    b.push_back(added_value);
    b_dfs(current + 1, end, added_value);
    b_dfs(current + 1, end, value);
}

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int n, s;
    cin >> n >> s;

    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    int mid = n / 2;
    a_dfs(0, mid, 0);
    b_dfs(mid, n, 0);

    sort(a.begin(), a.end());
    sort(b.begin(), b.end());

    ll result = 0;
    // 앞에 부분과 뒤쪽 부분을 합쳐서 s가 나온 경우
    for (int i = 0; i < a.size(); i++) {
        int target = s - a[i];
        int find_count = upper_bound(b.begin(), b.end(), target) -
                         lower_bound(b.begin(), b.end(), target);
        result += find_count;
    }

    // 그냥 합친걸로도 s가 등장할 수 있음.
    for (int i = 0; i < a.size(); i++) {
        if (a[i] == s) result++;
    }
    for (int i = 0; i < b.size(); i++) {
        if (b[i] == s) result++;
    }
    cout << result << "\n";

    return 0;
}