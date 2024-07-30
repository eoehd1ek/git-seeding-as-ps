#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

bool is_original_wins(const vector<int>& order, int ori, int challenger) {
    int ori_order = -1;
    int challenger_order = -1;
    for (int i = 0; i < 5; ++i) {
        if (order[i] == ori) ori_order = i;
        if (order[i] == challenger) challenger_order = i;
    }
    return ori_order < challenger_order;
}

vector<int> matching(const vector<vector<int>>& arr) {
    // {여학생 번호, 남학생 번호}
    vector<vector<bool>> kick(11, vector<bool>(11));
    vector<int> result(11);
    int left = 5;
    while (left > 0) {
        for (int girl = 6; girl <= 10; ++girl) {
            for (int man_candidate : arr[girl]) {
                // 퇴짜 맞은 경우 패스
                if (kick[girl][man_candidate]) continue;
                if (result[girl] != 0) continue;

                // 남학생 짝이 없는 경우
                if (result[man_candidate] == 0) {
                    left -= 1;
                    result[man_candidate] = girl;
                    result[girl] = man_candidate;
                } else {
                    // 기존 상대가 더 좋은 경우
                    if (is_original_wins(arr[man_candidate], result[man_candidate], girl)) {
                        kick[girl][man_candidate] = true;
                    } else {
                        // 새로운 상대가 더 좋은 경우
                        kick[result[man_candidate]][man_candidate] = true;
                        result[result[man_candidate]] = 0;
                        result[man_candidate] = girl;
                        result[girl] = man_candidate;
                    }
                }
                break;
            }
        }
    }
    return result;
}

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
        vector<vector<int>> arr(11, vector<int>(5));
        arr[1] = {6, 7, 8, 9, 10};
        for (int i = 2; i <= 10; ++i) {
            for (int j = 0; j < 5; ++j) {
                cin >> arr[i][j];
            }
        }
        vector<int> first_result = matching(arr);
        string result = "NO";
        while (next_permutation(arr[1].begin(), arr[1].end())) {
            vector<int> matching_result = matching(arr);
            // cout << first_result[1] << " " << matching_result[1] << "\n";
            if (matching_result[1] < first_result[1]) {
                result = "YES";
                break;
            }
        }
        cout << result << "\n";
    }

    return 0;
}