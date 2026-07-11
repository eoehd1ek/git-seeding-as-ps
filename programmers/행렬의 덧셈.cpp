#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

vector<vector<int>> solution(vector<vector<int>> arr1, vector<vector<int>> arr2) {
    vector<vector<int>> result(arr1.size(), vector<int>(arr1[0].size()));
    for (int i = 0; i < arr1.size(); ++i) {
        for (int j = 0; j < arr1[0].size(); ++j) {
            result[i][j] = arr1[i][j] + arr2[i][j];
        }
    }
    return result;
}
