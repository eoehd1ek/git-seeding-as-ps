#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int result;
const int n = 5;
vector<pair<int, char>> arr(n);

void case8() {
    int high_same = 0;
    for (int i = 0; i < n; ++i) {
        for (int j = i + 1; j < n; ++j) {
            if (arr[i].first == arr[j].first) {
                high_same = max(high_same, arr[i].first);
            }
        }
    }
    if (high_same == 0) return;
    result = max(result, 200 + high_same);
}

void case7() {
    vector<int> same;
    for (int i = 0; i < n; ++i) {
        for (int j = i + 1; j < n; ++j) {
            if (arr[i].first == arr[j].first) {
                same.push_back(arr[i].first);
                i += 1;
                break;
            }
        }
    }
    if (same.size() == 2) {
        result = max(result, 300 + same[1] * 10 + same[0]);
    }
}

void case6() {
    map<int, int> mp;
    for (const pair<int, char>& p : arr) {
        mp[p.first] += 1;
    }

    for (auto it : mp) {
        if (it.second == 3) {
            result = max(result, 400 + it.first);
        }
    }
}

void case5() {
    bool is_linear = true;
    for (int i = 0; i < n - 1; ++i) {
        if (arr[i].first + 1 != arr[i + 1].first) {
            is_linear = false;
            break;
        }
    }
    if (is_linear) {
        result = max(result, 500 + arr.back().first);
    }
}

void case4() {
    map<char, int> mp;
    for (const pair<int, char>& p : arr) {
        mp[p.second] += 1;
    }
    for (auto it : mp) {
        if (it.second == n) {
            result = max(result, 600 + arr.back().first);
        }
    }
}

void case3() {
    map<int, int> mp;
    for (const pair<int, char>& p : arr) {
        mp[p.first] += 1;
    }
    if (mp[arr.front().first] == 3 && mp[arr.back().first] == 2) {
        result = max(result, 700 + arr.front().first * 10 + arr.back().first);
    } else if (mp[arr.front().first] == 2 && mp[arr.back().first] == 3) {
        result = max(result, 700 + arr.front().first + arr.back().first * 10);
    }
}

void case2() {
    map<int, int> mp;
    for (const pair<int, char>& p : arr) {
        mp[p.first] += 1;
    }
    for (auto it : mp) {
        if (it.second == 4) {
            result = max(result, 800 + it.first);
        }
    }
}

void case1() {
    bool is_linear = true;
    for (int i = 0; i < n - 1; ++i) {
        if (arr[i].first + 1 != arr[i + 1].first) {
            is_linear = false;
            break;
        }
    }
    map<char, int> mp;
    for (const pair<int, char>& p : arr) {
        mp[p.second] += 1;
    }

    bool is_same_color = false;
    for (auto it : mp) {
        if (it.second == n) {
            is_same_color = true;
        }
    }
    if (is_linear && is_same_color) {
        result = max(result, 900 + arr.back().first);
    }
}

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    for (int i = 0; i < n; ++i) {
        cin >> arr[i].second >> arr[i].first;
    }

    sort(arr.begin(), arr.end());
    // case9
    result = 100 + arr.back().first;
    case8();
    case7();
    case6();
    case5();
    case4();
    case3();
    case2();
    case1();
    cout << result << "\n";
    
    return 0;
}