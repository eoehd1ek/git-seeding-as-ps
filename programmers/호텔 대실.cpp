#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int solution(vector<vector<string>> book_time) {
    vector<pair<int, int>> time;
    time.reserve(book_time.size());
    for (const vector<string>& arr : book_time) {
        int start = stoi(arr[0].substr(0, 2)) * 60 + stoi(arr[0].substr(3, 2));
        int end = stoi(arr[1].substr(0, 2)) * 60 + stoi(arr[1].substr(3, 2)) + 10;
        time.push_back({start, end});
    }

    sort(time.begin(), time.end());

    priority_queue<int, vector<int>, greater<int>> q;
    int result = 0;
    for (const pair<int, int>& p : time) {
        while (!q.empty() && q.top() <= p.first) {
            q.pop();
        }

        q.push(p.second);
        result = max(result, (int)q.size());
    }

    return result;
}
