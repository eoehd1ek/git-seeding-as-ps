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

    int n;
    cin >> n;

    vector<int> arr(n);
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    vector<int> dp{-1'000'000'001};
    vector<vector<int>> record(n + 1);
    for (int i = 0; i < n; i++) {
        if (dp.back() < arr[i]) {
            dp.push_back(arr[i]);
            record[dp.size() - 1].push_back(i);
        } else {
            auto it = lower_bound(dp.begin(), dp.end(), arr[i]);
            *it = arr[i];
            int index = it - dp.begin();
            record[index].push_back(i);
        }
    }

    int result = dp.size() - 1;
    cout << result << "\n";

    // 정답 구성 요소 찾기
    int pointer = dp.size() - 1;
    int highest_index = INF;
    vector<int> result_order;
    while (pointer > 0) {
        reverse(record[pointer].begin(), record[pointer].end());
        for (int i : record[pointer]) {
            if (i < highest_index) {
                result_order.push_back(i);
                highest_index = i;
                break;
            }
        }
        pointer--;
    }

    // 정답 구성 요소 출력
    reverse(result_order.begin(), result_order.end());
    for (int i : result_order) {
        cout << arr[i] << " ";
    }
    cout << "\n";

    return 0;
}