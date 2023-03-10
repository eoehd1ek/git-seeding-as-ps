#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

vector<int> get_fail(const vector<int> arr) {
    vector<int> fail(arr.size());
    for (int i = 1, j = 0; i < arr.size(); ++i) {
        while (j > 0 && arr[i] != arr[j]) {
            j = fail[j - 1];
        }
        if (arr[i] == arr[j]) {
            fail[i] = ++j;
        }
    }
    return fail;
}

bool kmp(const vector<int>& arr, const vector<int>& target) {
    vector<int> fail = get_fail(target);
    for (int i = 0, j = 0; i < arr.size(); ++i) {
        while (j > 0 && arr[i] != target[j]) {
            j = fail[j - 1];
        }
        if (arr[i] == target[j]) {
            if (j == fail.size() - 1) {
                return true;
            } else {
                j += 1;
            }
        }
    }
    return false;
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
    vector<vector<int>> arr(n);
    for (int i = 0; i < n; ++i) {
        int m;
        cin >> m;
        arr[i] = vector<int>(m);
        for (int j = 0; j < m; ++j) {
            cin >> arr[i][j];
        }
    }

    vector<vector<int>> candidate;
    for (int i = 0; i < arr[0].size() - k + 1; ++i) {
        candidate.push_back(
            vector<int>(arr[0].begin() + i, arr[0].begin() + i + k));
    }

    bool is_virus = false;
    for (const vector<int>& candi : candidate) {
        bool is_virus_candidate = true;
        for (int i = 1; i < arr.size(); ++i) {
            if (kmp(arr[i], candi)) {
                continue;
            }
            // 뒤집고 다시 검사
            reverse(arr[i].begin(), arr[i].end());
            if (kmp(arr[i], candi)) {
                continue;
            }
            is_virus_candidate = false;
            break;
        }
        if (is_virus_candidate) {
            is_virus = true;
            break;
        }
    }

    if (is_virus) {
        cout << "YES";
    } else {
        cout << "NO";
    }

    return 0;
}
