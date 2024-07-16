#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

// 1 0001 0100

vector<vector<char>> arr;
map<int, queue<string>> mp;

void dfs(int start_i, int start_j, int size) {
    bool is_same_element = true;
    for (int i = start_i; i < start_i + size; ++i) {
        for (int j = start_j; j < start_j + size; ++j) {
            if (arr[start_i][start_j] != arr[i][j]) {
                is_same_element = false;
                break;
            }
        }
        if (!is_same_element) break;
    }
    if (is_same_element) {
        mp[size].push("0" + string(1, arr[start_i][start_j]));
        return;
    }

    mp[size].push("1");
    const int next_size = size / 2;
    dfs(start_i, start_j, next_size);
    dfs(start_i, start_j + next_size, next_size);
    dfs(start_i + next_size, start_j, next_size);
    dfs(start_i + next_size, start_j + next_size, next_size);
    return;
}

string bit_to_hex(string s) {
    reverse(s.begin(), s.end());
    string result;
    int sum = 0;
    for (int i = 0; i < s.size(); ++i) {
        if (i % 4 == 0 && i != 0) {
            if (sum < 10) {
                result += sum + '0';
            } else {
                result += sum - 10 + 'A';
            }
            sum = 0;
        }
        sum += (s[i] - '0') * pow(2, i % 4);
    }
    if (s.size() % 4 != 0) {
        if (sum < 10) {
            result += sum + '0';
        } else {
            result += sum - 10 + 'A';
        }
    }
    reverse(result.begin(), result.end());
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

    int tc;
    cin >> tc;
    while (tc-- > 0) {
        int n;
        cin >> n;
        arr = vector<vector<char>>(n, vector<char>(n));
        for (int i = 0; i < n; ++i) {
            for (int j = 0; j < n; ++j) {
                cin >> arr[i][j];
            }
        }
        dfs(0, 0, n);
        string bit;
        for (auto &p : mp) {
            string s;
            while (!p.second.empty()) {
                s += p.second.front();
                p.second.pop();
            }
            if (p.first == n && s[0] == '0') s.erase(0, 1);
            bit = s + bit;
        }
        string result = bit_to_hex(bit);
        cout << result << "\n";
    }

    return 0;
}