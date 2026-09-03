#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

vector<int> num;
vector<bool> visited;
set<int> candidates;

void dfs(int current, int depth) {
    candidates.insert(current);

    if (depth == num.size()) {
        return;
    }

    for (int i = 0; i < num.size(); ++i) {
        if (visited[i]) continue;

        visited[i] = true;
        dfs(current * 10 + num[i], depth + 1);
        visited[i] = false;
    }
}

int solution(string numbers) {
    num.resize(numbers.size());
    visited.resize(numbers.size());

    for (int i = 0; i < numbers.size(); ++i) {
        num[i] = numbers[i] - '0';
    }

    for (int i = 0; i < num.size(); ++i) {
        if (num[i] != 0) {
            visited[i] = true;
            dfs(num[i], 1);
            visited[i] = false;
        }
    }

    int result = 0;
    const int LIMIT = 1e7 + 1;
    vector<bool> is_prime(LIMIT, true);
    is_prime[0] = false;
    is_prime[1] = false;
    for (int i = 2; i * i < LIMIT; ++i) {
        if (!is_prime[i]) continue;

        for (int j = i * i; j < LIMIT; j += i) {
            is_prime[j] = false;
        }
    }

    for (int i : candidates) {
        result += is_prime[i];
    }

    return result;
}
