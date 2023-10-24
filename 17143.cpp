#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

struct Shark {
    int i, j, speed, direction, size;
};

int n, m, k;
vector<Shark> sharks;

void move(Shark& s) {
    if (s.direction == 1) {
        // 위
        int next = s.i - s.speed;
        if (next < 0) {
            s.direction = 2;
            next = abs(next);
        }
        if (next >= n) {
            s.direction = 1;
            next = (n - 1) - (next - (n - 1));
        }
        s.i = next;
    } else if (s.direction == 2) {
        // 아래
        int next = s.i + s.speed;
        if (next >= n) {
            s.direction = 1;
            next = (n - 1) - (next - (n - 1));
        }
        if (next < 0) {
            s.direction = 2;
            next = abs(next);
        }
        s.i = next;
    } else if (s.direction == 3) {
        // 오른쪽
        int next = s.j + s.speed;
        if (next >= m) {
            s.direction = 4;
            next = (m - 1) - (next - (m - 1));
        }
        if (next < 0) {
            s.direction = 3;
            next = abs(next);
        }
        s.j = next;
    } else if (s.direction == 4) {
        // 왼쪽
        int next = s.j - s.speed;
        if (next < 0) {
            s.direction = 3;
            next = abs(next);
        }
        if (next >= m) {
            s.direction = 4;
            next = (m - 1) - (next - (m - 1));
        }
        s.j = next;
    }
}

void delete_duple(vector<Shark>& arr) {
    map<pair<int, int>, pair<int, int>> mp;
    for (int i = 0; i < arr.size(); ++i) {
        const Shark& shark = arr[i];
        if (mp[{shark.i, shark.j}].first < shark.size) {
            mp[{shark.i, shark.j}].first = shark.size;
            mp[{shark.i, shark.j}].second = i;
        }
    }

    vector<Shark> next;
    for (const auto& it : mp) {
        next.emplace_back(arr[it.second.second]);
    }
    arr = next;
}

void print() {
    vector<vector<int>> arr(n + 1, vector<int>(m + 1));
    for (auto s : sharks) {
        arr[s.i][s.j] = s.size;
    }
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < m; ++j) {
            cout << arr[i][j] << " ";
        }
        cout << "\n";
    }
    cout << "\n";
}

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    cin >> n >> m >> k;
    sharks.resize(k);
    for (int i = 0; i < k; ++i) {
        cin >> sharks[i].i >> sharks[i].j >> sharks[i].speed >> sharks[i].direction >> sharks[i].size;
        sharks[i].i -= 1;
        sharks[i].j -= 1;
        if (sharks[i].direction <= 2) {
            sharks[i].speed %= (n - 1) * 2;
        } else {
            sharks[i].speed %= (m - 1) * 2;
        }
    }

    int result = 0;
    for (int position = 0; position < m; ++position) {
        // print();
        int candidate_index = -1;
        int high_i = INF;
        for (int i = 0; i < sharks.size(); ++i) {
            if (sharks[i].j == position && sharks[i].i < high_i) {
                candidate_index = i;
                high_i = sharks[i].i;
            }
        }
        if (candidate_index != -1) {
            result += sharks[candidate_index].size;
            // cout << position << " : " << sharks[candidate_index].size << "\n";
            sharks.erase(sharks.begin() + candidate_index);
        }
        for (int i = 0; i < sharks.size(); ++i) {
            move(sharks[i]);
        }
        delete_duple(sharks);
    }
    cout << result << "\n";

    return 0;
}