#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

vector<string> solution(vector<string> players, vector<string> callings) {
    map<string, int> mp;
    for (int i = 0; i < players.size(); ++ i ) {
        mp[players[i]] = i;
    }

    vector<string> result = players;
    for(const string& call: callings) {
        int player_index = mp[call];
        swap(result[player_index], result[player_index - 1]);
        mp[result[player_index]] = player_index;
        mp[result[player_index - 1]] = player_index - 1;
    }
    return result;
}
