#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

vector<string> solution(int n, vector<int> arr1, vector<int> arr2) {
    vector<string> result;
    for (int i = 0; i < n; ++i) {
        string candidate = string(n, ' ');

        for (int j = 0; j < n; ++j) {
            const int idx = (n - j - 1);
            if (arr1[i] & (1 << idx)) {
                candidate[j] = '#';
            }
            if (arr2[i] & (1 << idx)) {
                candidate[j] = '#';
            }
        }

        result.push_back(candidate);
    }

    return result;
}
