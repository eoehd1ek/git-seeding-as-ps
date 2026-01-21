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

    int n;
    cin >> n;
    vector<int> arr(4);
    int result_wrong = -1;
    for (int i = 0; i < n * 3; ++i) {
        int x;
        cin >> x;
        arr[x] += 1;

        if (arr[x] > n) {
            result_wrong = x;
        }
    }

    int result_answer = min_element(arr.begin() + 1, arr.end()) - arr.begin();
    cout << result_answer << "\n"
         << result_wrong;

    return 0;
}
