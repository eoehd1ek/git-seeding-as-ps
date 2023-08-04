#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

ll get_distance(const pair<int, int>& a, const pair<int, int>& b) {
    return (a.first - b.first) * (a.first - b.first) + (a.second - b.second) * (a.second - b.second);
}

int get_rand() {
    return (rand() % (8140 * 2)) - 8140;
}

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    set<ll> distance;
    vector<pair<int, int>> arr = {{-8140, -8140}, {8140, 8140}};

    distance.insert(get_distance(arr[0], arr[1]));
    while (arr.size() < 814) {
        const pair<int, int> x = {get_rand(), get_rand()};

        bool is_able = true;
        for (int i = 0; i < arr.size(); ++i) {
            if (distance.find(get_distance(x, arr[i])) != distance.end()) {
                is_able = false;
                break;
            }
        }
        if (is_able) {
            for (int i = 0; i < arr.size(); ++i) {
                distance.insert(get_distance(x, arr[i]));
            }
            arr.push_back(x);
        }
    }

    for (int i = 0; i < arr.size(); ++i) {
        cout << arr[i].first << " " << arr[i].second << "\n";
    }

    // cout << *distance.begin() << "\n";

    return 0;
}