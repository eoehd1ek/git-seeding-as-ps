#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

const int LIMIT = 101;
vector<int> arr(LIMIT);
vector<int> flug(LIMIT);
vector<queue<int>> queue_arr(LIMIT);

bool is_already_flugin(int n, int target) {
    for (int i = 0; i < n; i++) {
        if (flug[i] == target) return true;
    }
    return false;
}

int least_index(int n) {
    // 플러그가 비어있으면 이곳에 장착
    for (int i = 0; i < n; i++) {
        if (flug[i] == 0) return i;
    }

    // 사용 예정이 없는 플러그인 경우 이곳에 장착
    for (int i = 0; i < n; i++) {
        if (queue_arr[flug[i]].empty()) {
            return i;
        }
    }

    // 가장 늦게 사용할 플러그에 장착
    int candidate_index = -1;
    int candidate_level = 0;
    for (int i = 0; i < n; i++) {
        // 가장 마지막에 사용될 전자기기 찾기
        if (queue_arr[flug[i]].front() > candidate_level) {
            candidate_level = queue_arr[flug[i]].front();
            candidate_index = i;
        }
    }
    return candidate_index;
}

void print_flug(int n) {
    for (int i = 0; i < n; i++) {
        cout << flug[i] << " ";
    }
    cout << "\n";
}

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int n, k;
    cin >> n >> k;

    // 사용 예정 입력
    for (int i = 0; i < k; i++) {
        cin >> arr[i];
        queue_arr[arr[i]].push(i);
    }

    // 그리디 시작
    int result = 0;
    for (int i = 0; i < k; i++) {
        if (!is_already_flugin(n, arr[i])) {
            int able_index = least_index(n);
            if (flug[able_index] != 0) {
                result++;
            }
            flug[able_index] = arr[i];
        }
        queue_arr[arr[i]].pop();
    }

    cout << result << "\n";

    return 0;
}