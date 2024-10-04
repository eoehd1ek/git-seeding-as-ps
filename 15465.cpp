#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

struct Node {
    int time;
    string name;
    int amount;

    bool operator<(const Node& other) const {
        return time < other.time;
    }
};

set<string> calc(const map<string, int>& mp) {
    set<string> result;

    // 가장 큰 값을 가진 mp들의 name 집합을 리턴
    int max_value = -INF;
    for (const pair<string, int>& p : mp) {
        if (p.second > max_value) {
            max_value = p.second;
            result.clear();
            result.insert(p.first);
        } else if (p.second == max_value) {
            result.insert(p.first);
        }
    }
    return result;
}

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int n;
    cin >> n;
    vector<Node> arr(n);
    set<string> names;
    for (int i = 0; i < n; ++i) {
        cin >> arr[i].time >> arr[i].name >> arr[i].amount;
        names.insert(arr[i].name);
    }
    sort(arr.begin(), arr.end());

    map<string, int> mp;
    for (const string& s : names) {
        mp[s] = 7;
    }

    set<string> top = names;

    int result = 0;
    for (const Node& node : arr) {
        const string& name = node.name;
        const int amount = node.amount;
        mp[name] += amount;
        set<string> ret = calc(mp);
        if (ret != top) {
            result += 1;
            top = ret;
        }
    }
    cout << result << "\n";

    return 0;
}