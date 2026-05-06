#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


int solution(vector<string> friends, vector<string> gifts) {
    map<string, map<string, int>> give;
    map<string, map<string, int>> receive;

    // 주고 받은 선물 기록
    for(const string& gift: gifts) {
        stringstream ss(gift);
        string from, to;
        ss >> from >> to;
        give[from][to]++;
        receive[to][from]++;
    }

    // 선물지수 생성
    map<string, int> gift_factor;
    for(const string& target : friends) {
        for(const string& other : friends) {
            if (target == other) continue;

            int give_count = give[target][other];
            int receive_count = receive[target][other];
            gift_factor[target] += give_count;
            gift_factor[target] -= receive_count;
        }
    }

    map<string, int> gift_count;
    for (const string& target : friends) {
        for (const string& other : friends) {
            if (target == other) continue;

            // 내가 더 많이 줬으면  선물 받음.
            int give_count = give[target][other];
            int receive_count = receive[target][other];
            if(give_count> receive_count) {
                gift_count[target] += 1;
                continue;
            } 
            if(give_count < receive_count) {
                continue;
            }

            // 선물 지수 비교
            if (gift_factor[target] > gift_factor[other]) {
                gift_count[target] += 1;
            }
        }
    }

    int result = 0;
    for(const pair<string, int>& p : gift_count) {
        result = max(result, p.second);
    }
    return result;
}
