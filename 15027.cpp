#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

struct Node {
    int h, onDay, offDay;
};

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
    int max_hour = 0;
    vector<Node> arr(n);
    for (int i = 0; i < n; ++i) {
        cin >> arr[i].h >> arr[i].onDay >> arr[i].offDay;
        max_hour = max(max_hour, arr[i].h);
    }

    int result = -1;
    const int LIMIT_HOUR = 1825 * max_hour;
    for (int i = 0; i < LIMIT_HOUR; ++i) {
        bool able = true;

        for (const Node& node : arr) {
            const int mod = i % node.h;

            // 해 떠있는 경우 조사
            if (node.onDay < node.offDay) {
                // 낮이 먼저인 경우
                if (node.onDay < mod && mod < node.offDay) {
                    able = false;
                    break;
                }
            } else {
                // 밤이 먼저인 경우
                if (node.onDay < mod || mod < node.offDay) {
                    able = false;
                    break;
                }
            }
        }

        if (able) {
            result = i;
            break;
        }
    }

    if (result == -1) {
        cout << "impossible";
    } else {
        cout << result;
    }
    cout << "\n";

    return 0;
}
