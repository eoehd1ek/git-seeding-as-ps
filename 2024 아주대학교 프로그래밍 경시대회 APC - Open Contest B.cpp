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

    int n, p, q;
    cin >> n >> p >> q;
    vector<pair<int, int>> arr(n);
    for (int i = 0; i < n; ++i) {
        cin >> arr[i].first;
    }
    for (int i = 0; i < n; ++i) {
        cin >> arr[i].second;
    }

    // 양수 = 딸기가 채워짐, 음수 = 샤인머스캣이 채워짐
    int fill = p - q;
    bool is_able = true;
    vector<int> result(n);
    for (int i = 0; i < n; ++i) {
        // 양수 = 딸기가 많음, 음수 = 샤인머스캣이 많음
        int diff = arr[i].first - arr[i].second;
        // 딸기-머스캣 개수의 차이가 없는 경우
        if (diff == 0) continue;

        // 차이를 줄일 수 없는데 딸기-머스캣의 차이는 존재하는 경우
        if (fill == 0) {
            is_able = false;
            break;
        }

        if (((diff > 0 && fill < 0) || (diff < 0 && fill > 0)) && (abs(diff) % abs(fill) == 0)) {
            result[i] = abs(diff) / abs(fill);
        } else {
            // 딸기-머스캣의 개수를 동일하게 만들 수 없음.
            is_able = false;
            break;
        }
    }

    if (!is_able) {
        cout << "NO\n";
        return 0;
    }
    cout << "YES\n";
    for (int i : result) {
        cout << i << " ";
    }
    cout << "\n";

    return 0;
}