#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

vector<vector<int>> adj;
vector<int> arr_a;  // 나와 연결된 b 노드 번호 저장, 매칭 시작 전 사용
vector<int>
    arr_b;  // 나와 연결된 a 노드 번호 저장, 매칭 연결 여부를 확인할 수 있음
vector<bool> visited;  // 재매칭시 사이클 도는 것을 확인할 때 사용

void vector_init(int n, int m) {
    adj = vector<vector<int>>(n + 1);
    arr_a = vector<int>(n + 1);
    arr_b = vector<int>(m + 1);
}

bool dfs(int current) {
    visited[current] = true;
    for (int next : adj[current]) {
        //  비어있는 공간을 찾았을 때     사이클을 발견하면 바로 종료 비어있는
        //  공간 다시 찾기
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

    int n, m;
    cin >> n >> m;
    vector_init(n, m);
    for (int i = 1; i <= n; ++i) {
        int k;
        cin >> k;

        for (int j = 1; j <= k; ++j) {
            int x;
            cin >> x;
            adj[i].push_back(x);
        }
    }

    int result = 0;
    for (int i = 1; i <= n; ++i) {
        if (arr_a[i] == 0) {
            visited = vector<bool>(n + 1);
            if (dfs(i)) {
                result += 1;
            }
        }
    }

    cout << result << "\n";

    return 0;
}