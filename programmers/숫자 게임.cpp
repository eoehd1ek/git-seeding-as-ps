#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int solution(vector<int> A, vector<int> B) {
    sort(A.begin(), A.end());
    sort(B.begin(), B.end());

    int b_index = 0;
    int result = 0;
    for (int i : A) {
        while (b_index < B.size() && B[b_index] <= i) {
            b_index += 1;
        }

        if (b_index < B.size()) {
            result += 1;
            b_index += 1;
        }
    }

    return result;
}
