#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

bool compare(const pair<string, int>& a, const pair<string, int>& b) {
    int first = a.first == "cylinder" ? a.second * 2 : a.second;
    int second = b.first == "cylinder" ? b.second * 2 : b.second;

    if (first == second) {
        // 값이 동일하면 큐브가 더 큰 판정.
        return a.first == "cube";
    }
    return first > second;
}

bool size_able(const pair<string, int>& big, const pair<string, int>& small) {
    if (big.first == small.first) {
        return big.second >= small.second;
    }

    if (big.first == "cylinder" && small.first == "cube") {
        // 실린더 안에 큐브가 들어가는 경우
        // 큐브의 대각선 길이보다 실린더가 더 커야 함.
        int cylinder_diameter = (big.second * 2) * (big.second * 2);
        int cube_diagonal = (small.second * small.second) * 2;
        return cylinder_diameter >= cube_diagonal;
    } else {
        // (big.first == "cube" && small.first == "cylinder")
        // 큐브 안에 실린더가 들어가는 경우
        int cube_size = big.second;
        int cylinder_diameter = small.second * 2;
        return cube_size >= cylinder_diameter;
    }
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
    vector<pair<string, int>> arr(n);
    for (int i = 0; i < n; ++i) {
        cin >> arr[i].first >> arr[i].second;
    }
    sort(arr.begin(), arr.end(), compare);

    bool able = true;
    for (int i = 0; i < n - 1; ++i) {
        if (!size_able(arr[i], arr[i + 1])) {
            able = false;
            break;
        }
    }

    if (!able) {
        cout << "impossible\n";
        return 0;
    }

    reverse(arr.begin(), arr.end());
    for (const pair<string, int>& p : arr) {
        cout << p.first << " " << p.second << "\n";
    }

    return 0;
}
