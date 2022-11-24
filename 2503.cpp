#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

vector<pair<string, bool>> candidate;

void init() {
    for (char i = '1'; i <= '9'; i++) {
        for (char j = '1'; j <= '9'; j++) {
            for (char k = '1'; k <= '9'; k++) {
                // 세 자리가 다르지 않은 경우 처리
                if ((i == j) || (i == k) || (j == k)) continue;
                candidate.push_back({string({i, j, k}), true});
            }
        }
    }
}

int get_result() {
    int result = 0;
    for (int i = 0; i < candidate.size(); i++) {
        if (candidate[i].second) {
            result++;
        }
    }
    return result;
}

void brute_force(string s, pair<int, int> ans) {
    for (int i = 0; i < candidate.size(); i++) {
        // 이미 제외된 후보군인 경우 검사 제외
        if (!candidate[i].second) continue;

        string f = candidate[i].first;
        pair<int, int> f_ans;

        for (int i = 0; i < 3; i++) {
            for (int j = 0; j < 3; j++) {
                if (f[i] == s[j]) {
                    if (i == j) {
                        // 스트라이크
                        f_ans.first++;
                    } else {
                        // 볼
                        f_ans.second++;
                    }
                }
            }
        }

        // 후보군이 아닌 경우 제외하기
        if (ans != f_ans) {
            candidate[i].second = false;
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

    init();

    int n;
    cin >> n;
    for (int i = 0; i < n; i++) {
        string s;
        pair<int, int> ans;
        cin >> s >> ans.first >> ans.second;
        brute_force(s, ans);
    }

    int result = get_result();
    cout << result << "\n";

    return 0;
}