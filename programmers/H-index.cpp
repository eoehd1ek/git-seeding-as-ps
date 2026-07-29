#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int solution(vector<int> citations) {
    vector<int>& arr = citations;
    const int n = arr.size();

    sort(arr.begin(), arr.end());

    int result = 0;
    for (int i = 0; i < n; ++i) {
        int h = n - i;

        if (arr[i] >= h) {
            result = h;
            break;
        }
    }

    return result;
}
