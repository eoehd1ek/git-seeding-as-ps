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

    int tc;
    cin >> tc;
    while (tc-- > 0) {
        int f, r, n;
        cin >> f >> r >> n;
        vector<vector<int>> arr(f + 1);
        for (int i = 0; i < n; ++i) {
            int floor, room;
            cin >> floor >> room;
            arr[floor].push_back(room);
        }

        // f 높이, == 엘베 이동 거리
        // r 전광판 옥상 순회 이동 거리
        int result = (f * 2) + (r + 1);
        for (int floor = 1; floor <= f; ++floor) {
            if (arr[floor].empty()) continue;

            sort(arr[floor].begin(), arr[floor].end());

            // 1 왼쪽에서만 다 처리
            int room_high = arr[floor].back();
            int left_only_cost = room_high * 2;

            // 2 오른쪽에서만 다 처리
            int room_low = arr[floor].front();
            int right_only_cost = (r + 1 - room_low) * 2;

            // 3 반반씩 처리
            int mix_cost = INT_MAX;
            if (arr[floor].size() > 1) {
                for (int bound = 0; bound < arr[floor].size() - 1; ++bound) {
                    int left_bound = arr[floor][bound];
                    int right_bound = arr[floor][bound + 1];
                    int candidate_mix_cost = (left_bound * 2) + ((r + 1 - right_bound) * 2);
                    mix_cost = min(mix_cost, candidate_mix_cost);
                }
            }
            result += min({left_only_cost, right_only_cost, mix_cost});
        }
        cout << result << "\n";
    }

    return 0;
}