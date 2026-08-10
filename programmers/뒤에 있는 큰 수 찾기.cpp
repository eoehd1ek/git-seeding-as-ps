#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

struct compare {
    bool operator()(const pair<int, int>& a, const pair<int, int>& b) const {
        return a.first > b.first;
    }
};

vector<int> solution(vector<int> numbers) {
    // <value, index>
    priority_queue<pair<int, int>, vector<pair<int, int>>, compare> q;

    vector<int> result(numbers.size(), -1);
    for (int i = 0; i < numbers.size(); ++i) {
        int value = numbers[i];

        while (!q.empty() && q.top().first < value) {
            auto [top_value, top_index] = q.top();
            q.pop();

            result[top_index] = value;
        }
        q.push({value, i});
    }
    return result;
}
