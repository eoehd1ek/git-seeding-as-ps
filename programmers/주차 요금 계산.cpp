#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int calc_time(const vector<int>& times) {
    // 짝수 -입차, 홀수- 출차, 원소가 홀수개 = 막차 23:59출차
    int total_time = 0;
    for (int i = 0; i < times.size(); i += 2) {
        int start = times[i];
        int end = 0;
        if (i + 1 < times.size()) {
            end = times[i + 1];
        } else {
            end = 23 * 60 + 59;
        }
        total_time += end - start;
    }

    return total_time;
}

vector<int> solution(vector<int> fees, vector<string> records) {
    // 입차, 출차 순서로 push_back
    map<string, vector<int>> mp;

    // 시간, 번호, 타입
    for (const string& s : records) {
        stringstream ss(s);
        string time;
        string number;

        ss >> time >> number;
        int mins = stoi(time.substr(0, 2)) * 60 + stoi(time.substr(3, 2));
        mp[number].push_back(mins);
    }

    const int base_time = fees[0];
    const int base_cost = fees[1];
    const int unit_time = fees[2];
    const int unit_cost = fees[3];
    vector<int> result;
    for (const auto& it : mp) {
        int total_time = calc_time(it.second);
        const int additional_time = total_time - base_time;

        int cost = base_cost;
        if (additional_time > 0) {
            cost += (additional_time + unit_time - 1) / unit_time * unit_cost;
        }
        result.push_back(cost);
    }
    return result;
}
