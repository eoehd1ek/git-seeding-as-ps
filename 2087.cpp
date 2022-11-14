#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int arr[41];
vector<pair<int, ll>> a;
vector<pair<int, ll>> b;

// 0번 비트는 가장 오른쪽
// 1번 비트는 오른쪽에서 두 번째
inline void a_bfs(int current, int end, int value, ll bits) {
    if (current == end) {
        a.push_back({value, bits});
        return;
    }

    int next_value = value + arr[current];
    ll next_bits = bits | (1 << current);
    a_bfs(current + 1, end, next_value, next_bits);
    a_bfs(current + 1, end, value, bits);
}

inline void b_bfs(int current, int end, int value, ll bits) {
    if (current == end) {
        b.push_back({value, bits});
        return;
    }

    int next_value = value + arr[current];
    ll next_bits = bits | (1 << current);
    b_bfs(current + 1, end, next_value, next_bits);
    b_bfs(current + 1, end, value, bits);
}

bool compare(const pair<int, ll>& a, const pair<int, ll>& b) {
    return a.first < b.first;
}

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    // n개의 암호문 구성 값이 주어짐
    int n;
    cin >> n;

    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    // 찾는 값 k
    int k;
    cin >> k;

    int mid = n / 2;
    a_bfs(0, mid, 0, 0);
    b_bfs(mid, n, 0, 0);

    sort(a.begin(), a.end());
    sort(b.begin(), b.end());

    string result;
    for (int i = 0; i < a.size(); i++) {
        int target = k - a[i].first;
        auto it =
            lower_bound(b.begin(), b.end(), pair<int, ll>(target, 0), compare);
        if ((it != b.end()) && (target == (*it).first)) {
            // 앞쪽 부분 비트 추출
            for (int bit_index = 0; bit_index < mid; bit_index++) {
                if ((a[i].second & (1 << bit_index))) {
                    result.push_back('1');
                } else {
                    result.push_back('0');
                }
            }
            // 뒤쪽 부분 비트 추출
            for (int bit_index = mid; bit_index < n; bit_index++) {
                if ((*it).second & (1 << bit_index)) {
                    result.push_back('1');
                } else {
                    result.push_back('0');
                }
            }
            break;
        }
    }

    cout << result << "\n";

    return 0;
}