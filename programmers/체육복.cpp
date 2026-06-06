#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int solution(int n, vector<int> lost, vector<int> reserve) {
    vector<int> arr(n + 2, 1);
    for (int i : lost) {
        arr[i] -= 1;
    }
    for (int i : reserve) {
        arr[i] += 1;
    }

    for (int i = 1; i <= n; ++i) {
        if (arr[i] != 2) continue;

        if (arr[i - 1] == 0) {
            arr[i] -= 1;
            arr[i - 1] += 1;
            continue;
        }
        if (arr[i + 1] == 0) {
            arr[i] -= 1;
            arr[i + 1] += 1;
            continue;
        }
    }

    int result = 0;
    for (int i = 1; i <= n; ++i) {
        result += (arr[i] >= 1);
    }
    return result;
}
