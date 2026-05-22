#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int solution(vector<int> numbers) {
    vector<bool> visited(10);
    for (int i : numbers) {
        visited[i] = true;
    }

    int result = 0;
    for (int i = 0; i < 10; ++i) {
        if (visited[i]) continue;
        result += i;
    }
    return result;
}
