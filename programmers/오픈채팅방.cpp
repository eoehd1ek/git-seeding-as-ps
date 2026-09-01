#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

struct Node {
    string cmd;
    string id;
};

vector<string> solution(vector<string> record) {
    vector<Node> arr;
    unordered_map<string, string> mp;

    for (const string& s : record) {
        stringstream ss(s);
        string cmd;
        ss >> cmd;

        if (cmd == "Enter" || cmd == "Change") {
            string id, name;
            ss >> id >> name;
            arr.push_back({cmd, id});
            mp[id] = name;
        } else {
            string id;
            ss >> id;
            arr.push_back({cmd, id});
        }
    }

    vector<string> result;
    for (const Node& node : arr) {
        if (node.cmd == "Enter") {
            result.push_back(mp[node.id] + "님이 들어왔습니다.");
        } else if (node.cmd == "Leave") {
            result.push_back(mp[node.id] + "님이 나갔습니다.");
        }
    }
    return result;
}
