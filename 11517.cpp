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

    while (true) {
        int exception_index = 0;
        vector<int> arr(4);
        for (int i = 0; i < 4; ++i) {
            cin >> arr[i];
            if (arr[i] == -1) {
                exception_index = i;
            }
        }
        if (arr[0] == -1 && arr[1] == -1 && arr[2] == -1 && arr[3] == -1) break;

        vector<int> first;
        for (int i = 1; i < 4; ++i) {
            first.push_back(arr[i] - arr[i - 1]);
        }
        vector<int> second;
        for (int i = 1; i < 4; ++i) {
            second.push_back(arr[i] / arr[i - 1]);
        }

        int result = -1;
        int add = 0;
        if (exception_index == 0) {
            add = first[1];
            arr[exception_index] = arr[1] - add;
        } else if (exception_index == 1) {
            add = first[2];
            arr[exception_index] = arr[0] + add;
        } else if (exception_index == 2) {
            add = first[0];
            arr[exception_index] = arr[1] + add;
        } else if (exception_index == 3) {
            add = first[0];
            arr[exception_index] = arr[2] + add;
        }

        bool is_able = true;
        for (int i = 1; i < 4; ++i) {
            if (arr[i - 1] + add != arr[i]) {
                is_able = false;
                break;
            }
        }
        if (is_able) {
            result = arr[exception_index];
        }

        int mul = 0;
        if (exception_index == 0) {
            mul = second[1];
            if (mul != 0) {
                arr[exception_index] = arr[1] / mul;
            }
        } else if (exception_index == 1) {
            mul = second[2];
            arr[exception_index] = arr[0] * mul;
        } else if (exception_index == 2) {
            mul = second[0];
            arr[exception_index] = arr[1] * mul;
        } else if (exception_index == 3) {
            mul = second[0];
            arr[exception_index] = arr[2] * mul;
        }

        is_able = true;
        for (int i = 1; i < 4; ++i) {
            if (arr[i - 1] * mul != arr[i]) {
                is_able = false;
                break;
            }
        }
        if (is_able) {
            result = arr[exception_index];
        }

        if (result < 1 || result > 10000) result = -1;
        cout << result << "\n";
    }

    return 0;
}