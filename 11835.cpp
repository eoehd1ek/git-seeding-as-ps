#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

const int LIMIT = 310;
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
        if (arr[i + 1] > arr[i + 2]) {
            int bulid2amount = min(arr[i], arr[i + 1]);
            arr[i] -= bulid2amount;
            arr[i + 1] -= bulid2amount;
            result += bulid2amount * 5;

            int bulid3amount = min({arr[i], arr[i + 1], arr[i + 2]});
            arr[i] -= bulid3amount;
            arr[i + 1] -= bulid3amount;
            arr[i + 2] -= bulid3amount;
            result += bulid3amount * 7;
        } else {
            int bulid3amount = min({arr[i], arr[i + 1], arr[i + 2]});
            arr[i] -= bulid3amount;
            arr[i + 1] -= bulid3amount;
            arr[i + 2] -= bulid3amount;
            result += bulid3amount * 7;

            int bulid2amount = min(arr[i], arr[i + 1]);
            arr[i] -= bulid2amount;
            arr[i + 1] -= bulid2amount;
            result += bulid2amount * 5;
        }

        result += arr[i] * 3;
        arr[i] = 0;
    }

    cout << result << "\n";

    return 0;
}