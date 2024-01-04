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
    vector<double> arr(n);
    for (int i = 0; i < n; ++i) {
        cin >> arr[i];
    }

    vector<int> type(n);
    for (int i = 0; i < n - 1; ++i) {
        if (arr[i] >= arr[i + 1]) {
            // 마크값 고점 == 마크 사기
            type[i] = 1;
        } else {
            // 마크값 저점 == 마크 팔아 달러 사기
            type[i] = 2;
        }
    }

    // for (int i = n - 1; i > 0; --i) {
    //     if (type[i] == 1 && type[i - 1] == type[i]) {
    //         type[i] = 0;
    //     }
    // }
    // for (int i = 0; i < n - 1; ++i) {
    //     if (type[i] == 2 && type[i] == type[i + 1]) {
    //         type[i] = 0;
    //     }
    // }
    /*
    for (int i : type) {
        cout << i << " ";
    }
    */
    double dollar = 100;
    double mark = 0;
    for (int i = 0; i < n; ++i) {
        if (type[i] == 1) {
            mark += dollar / 100 * arr[i];
            dollar = 0;
        } else if (type[i] == 2) {
            dollar += mark / arr[i] * 100;
            mark = 0;
        }
    }
    dollar += mark / arr.back() * 100;

    cout.precision(2);
    cout << fixed;
    cout << dollar << "\n";

    return 0;
}