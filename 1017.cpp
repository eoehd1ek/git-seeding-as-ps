#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

const int LIMIT = 50;
int arr[LIMIT + 1];
vector<vector<int>> adj;
vector<int> arr_a;
vector<int> arr_b;
vector<bool> visited;

bool dfs(int current) {
    visited[current] = true;
    for (int next : adj[current]) {
        if (arr_b[next] == 0 || (!visited[arr_b[next]] && dfs(arr_b[next]))) {
            arr_a[current] = next;
            arr_b[next] = current;
            return true;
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

    // make prime
    vector<bool> is_prime(2001, true);
    is_prime[0] = false;
    is_prime[1] = false;

    for (int i = 2; i <= sqrt(2000); ++i) {
        if (!is_prime[i]) continue;

        for (int j = i + i; j <= 2000; j += i) {
            is_prime[j] = false;
        }
    }

    int n;
    cin >> n;
    for (int i = 1; i <= n; ++i) {
        cin >> arr[i];
    }

    vector<int> result;
    for (int pair_index = 2; pair_index <= n; ++pair_index) {
        // 두 쌍의 합이 소수가 아니면 돌아볼 필요가 없음.
        if (!is_prime[arr[1] + arr[pair_index]]) continue;

        arr_a = vector<int>(n + 1);
        arr_b = vector<int>(n + 1);
        adj = vector<vector<int>>(n + 1);
        // i는 홀수를 담당하자
        for (int i = 2; i <= n; ++i) {
            if (i == pair_index || arr[i] % 2 == 0) continue;

            // j는 짝수를 담당하자
            for (int j = 2; j <= n; ++j) {
                if (j == pair_index || arr[j] % 2 == 1) continue;

                if (is_prime[arr[i] + arr[j]]) {
                    adj[i].push_back(j);
                }
            }
        }
        int match = 1;
        for (int i = 2; i <= n; ++i) {
            if (arr_a[i] != 0) continue;

            visited = vector<bool>(n + 1);
            if (dfs(i)) {
                match += 1;
            }
        }

        if (match == (n / 2)) {
            result.push_back(arr[pair_index]);
        }
    }

    if (result.empty()) {
        cout << -1;
    } else {
        sort(result.begin(), result.end());
        for (int i : result) {
            cout << i << " ";
        }
    }
    cout << "\n";

    return 0;
}