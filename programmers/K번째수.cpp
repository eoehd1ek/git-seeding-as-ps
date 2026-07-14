#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

vector<int> solution(vector<int> array, vector<vector<int>> commands) {
    vector<int> result;
    for (const auto& command : commands) {
        const int i = command[0];
        const int j = command[1];
        const int k = command[2];
        vector<int> arr(array.begin() + i - 1,
                        array.begin() + j);
        sort(arr.begin(), arr.end());
        const int add = arr[k - 1];
        result.push_back(add);
    }

    return result;
}
