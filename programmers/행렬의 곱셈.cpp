#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

vector<vector<int>> solution(vector<vector<int>> arr1, vector<vector<int>> arr2) {
    // (n * p) * (p * m)
    int n = arr1.size();
    int p = arr1[0].size();
    int m = arr2[0].size();

    vector<vector<int>> result(n, vector<int>(m));
    for (int i = 0; i < n; ++i) {
        for (int k = 0; k < p; ++k) {
            for (int j = 0; j < m; ++j) {
                result[i][j] += arr1[i][k] * arr2[k][j];
            }
        }
    }
    return result;
}
