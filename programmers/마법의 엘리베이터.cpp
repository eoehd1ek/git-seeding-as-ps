#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int dfs(const vector<int>& arr, int depth, int carry) {
    if (depth == arr.size()) return 0;

    int value = arr[depth] + carry;

    // +
    int add_cost = 10 - value + dfs(arr, depth + 1, 1);

    // -
    int sub_cost = value + dfs(arr, depth + 1, 0);

    return min(add_cost, sub_cost);
}

int solution(int storey) {
    vector<int> arr;
    while (storey > 0) {
        arr.push_back(storey % 10);
        storey /= 10;
    }
    arr.push_back(0);

    int result = dfs(arr, 0, 0);
    return result;
}
