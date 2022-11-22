#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

const int LIMIT = 10010;
vector<int> arr(LIMIT);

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

    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    ll result = 0;
    for (int i = 0; i < n; i++) {
        // 3, 2, 1 같은 순서, 앞쪽부터 줄여줘야 한다.
        if (arr[i + 1] > arr[i + 2]) {
            // 2, 1, 1 같이 만든다.
            int buy2amount = min(arr[i], arr[i + 1] - arr[i + 2]);
            arr[i] -= buy2amount;
            arr[i + 1] -= buy2amount;
            result += 5 * buy2amount;

            // 1, 0, 0 같이 만든다.
            int buy3amount = min({arr[i], arr[i + 1], arr[i + 2]});
            arr[i] -= buy3amount;
            arr[i + 1] -= buy3amount;
            arr[i + 2] -= buy3amount;
            result += 7 * buy3amount;
        }
        // 1, 2, 3 같은 순서, 3개 구매부터 해도 된다.
        else {
            int buy3amount = min({arr[i], arr[i + 1], arr[i + 2]});
            arr[i] -= buy3amount;
            arr[i + 1] -= buy3amount;
            arr[i + 2] -= buy3amount;
            result += 7 * buy3amount;

            int buy2amount = min(arr[i], arr[i + 1]);
            arr[i] -= buy2amount;
            arr[i + 1] -= buy2amount;
            result += 5 * buy2amount;
        }

        // 단! 하나!!! 를 구매하는 경우
        result += 3 * arr[i];
        arr[i] = 0;
    }

    cout << result << "\n";

    return 0;
}