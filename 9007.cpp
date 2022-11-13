#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

const int CLASS_LIMIT = 4;
const int PICK_LIMIT = 2;
int arr[CLASS_LIMIT][1001];
vector<int> a;
vector<int> b;

inline int get_diff(int a, int b) { return abs(a - b); }

inline void a_bfs(int student_count) {
    for (int i = 0; i < student_count; i++) {
        for (int j = 0; j < student_count; j++) {
            int sum = arr[0][i] + arr[1][j];
            a.push_back(sum);
        }
    }
}

inline void b_bfs(int student_count) {
    for (int i = 0; i < student_count; i++) {
        for (int j = 0; j < student_count; j++) {
            int sum = arr[2][i] + arr[3][j];
            b.push_back(sum);
        }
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

    int tc;
    cin >> tc;

    while (tc-- > 0) {
        a.clear();
        b.clear();
        int k, n;
        cin >> k >> n;

        // 학생들 입력
        // i = 반 번호
        // j = 학생 수
        for (int i = 0; i < CLASS_LIMIT; i++) {
            for (int j = 0; j < n; j++) {
                cin >> arr[i][j];
            }
        }

        int mid = n / 2;
        a_bfs(n);
        b_bfs(n);
        sort(a.begin(), a.end());
        sort(b.begin(), b.end());

        int result = INF;
        for (int i = 0; i < a.size(); i++) {
            int target_value = k - a[i];
            auto it = lower_bound(b.begin(), b.end(), target_value);

            // DO over와 lower 두 경우를 찾아서 result와 비교
            // 이상인 경우 검사
            if (it != b.end()) {
                int current_sum = a[i] + (*it);
                int current_result = get_diff(k, current_sum);
                int candidate_result = get_diff(k, result);
                if (current_result == candidate_result) {
                    result = min(current_sum, result);
                } else if (current_result < candidate_result) {
                    result = current_sum;
                }
            }
            // 미만인 경우 검사
            if (it != b.begin()) {
                it--;
                int current_sum = a[i] + (*it);
                int current_result = get_diff(k, current_sum);
                int candidate_result = get_diff(k, result);
                if (current_result == candidate_result) {
                    result = min(current_sum, result);
                } else if (current_result < candidate_result) {
                    result = current_sum;
                }
            }
        }

        cout << result << "\n";
    }

    return 0;
}