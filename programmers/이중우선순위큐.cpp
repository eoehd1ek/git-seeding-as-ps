#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

struct max_heap {
    bool operator()(const pair<int, int>& a, const pair<int, int>& b) {
        if (a.first != b.first) {
            return a.first < b.first;
        }
        return a.second > b.second;
    }
};

struct min_heap {
    bool operator()(const pair<int, int>& a, const pair<int, int>& b) {
        if (a.first != b.first) {
            return a.first > b.first;
        }
        return a.second > b.second;
    }
};

vector<int> solution(vector<string> operations) {
    priority_queue<pair<int, int>, vector<pair<int, int>>, max_heap> maxq;
    priority_queue<pair<int, int>, vector<pair<int, int>>, min_heap> minq;

    int id = 0;
    vector<bool> removed(operations.size(), false);

    for (const string& s : operations) {
        stringstream ss(s);
        char op;
        int num;
        ss >> op >> num;

        if (op == 'I') {
            maxq.push({num, id});
            minq.push({num, id});
            id += 1;
        } else if (op == 'D') {
            while (!maxq.empty() && removed[maxq.top().second]) {
                maxq.pop();
            }

            while (!minq.empty() && removed[minq.top().second]) {
                minq.pop();
            }

            if (num == 1 && !maxq.empty()) {
                removed[maxq.top().second] = true;
                maxq.pop();
            } else if (num == -1 && !minq.empty()) {
                removed[minq.top().second] = true;
                minq.pop();
            }
        }
    }

    while (!maxq.empty() && removed[maxq.top().second]) {
        maxq.pop();
    }

    while (!minq.empty() && removed[minq.top().second]) {
        minq.pop();
    }

    if (maxq.empty()) {
        return {0, 0};
    }

    return {maxq.top().first, minq.top().first};
}
