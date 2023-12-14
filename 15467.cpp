#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

const int n = 6;
map<int, int> mp;

void set_map(vector<int>& arr) {
    mp.clear();
    for (int i : arr) {
        mp[i] += 1;
    }
}

bool single() {
    int cnt = 0;
    for (auto it : mp) {
        cnt += it.second == 1;
    }
    return cnt == 6;
}

bool one_pair() {
    int cnt = 0;
    for (auto it : mp) {
        cnt += it.second == 2;
    }
    return cnt == 1;
}

bool two_pairs() {
    int cnt = 0;
    for (auto it : mp) {
        cnt += it.second == 2;
    }
    return cnt == 2;
}

bool three_pairs() {
    int cnt = 0;
    for (auto it : mp) {
        cnt += it.second == 2;
    }
    return cnt == 3;
}

bool one_triple() {
    int cnt = 0;
    for (auto it : mp) {
        cnt += it.second == 3;
    }
    return cnt == 1;
}

bool two_triples() {
    int cnt = 0;
    for (auto it : mp) {
        cnt += it.second == 3;
    }
    return cnt == 2;
}

bool tiki() {
    int cnt = 0;
    for (auto it : mp) {
        cnt += it.second == 4;
    }
    return cnt == 1;
}

bool tiki_pair() {
    bool is_four = false;
    bool is_two = false;
    for (auto it : mp) {
        if (it.second == 4) is_four = true;
        if (it.second == 2) is_two = true;
    }
    return is_four && is_two;
}

bool full_house() {
    bool is_three = false;
    bool is_two = false;
    for (auto it : mp) {
        if (it.second == 3) is_three = true;
        if (it.second == 2) is_two = true;
    }
    return is_three && is_two;
}

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int tc;
    cin >> tc;
    while (tc-- > 0) {
        vector<int> arr(n);
        for (int i = 0; i < n; ++i) {
            cin >> arr[i];
        }
        set_map(arr);

        string result;
        if (tiki_pair()) {
            result = "tiki pair";
        } else if (tiki()) {
            result = "tiki";
        } else if (full_house()) {
            result = "full house";
        } else if (two_triples()) {
            result = "two triples";
        } else if (one_triple()) {
            result = "one triple";
        } else if (three_pairs()) {
            result = "three pairs";
        } else if (two_pairs()) {
            result = "two pairs";
        } else if (one_pair()) {
            result = "one pair";
        } else if (single()) {
            result = "single";
        }
        cout << result << "\n";
    }

    return 0;
}