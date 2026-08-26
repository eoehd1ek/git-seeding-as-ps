#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

struct Node {
    int a, b, c;
};

bool compare2(const Node& a, const Node& b) {
    double first = a.b ? (double)a.b / a.c : 0;
    double second = b.b ? (double)b.b / b.c : 0;
    if (first != second) {
        return first > second;
    }
    return a.a < b.a;
}

vector<int> solution(int N, vector<int> stages) {
    vector<int> arr(N + 2);
    for (int i : stages) {
        arr[i] += 1;
    }

    vector<Node> nodes;
    int sum = arr[N + 1];
    for (int i = N; i >= 1; --i) {
        sum += arr[i];
        nodes.push_back({i, arr[i], sum});
    }
    // 최종 클리어
    arr[N] -= arr[N + 1];

    sort(nodes.begin(), nodes.end(), compare2);

    vector<int> result(N);
    for (int i = 0; i < N; ++i) {
        result[i] = nodes[i].a;
    }
    return result;
}
