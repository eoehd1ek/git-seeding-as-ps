#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

struct Cube {
    int first, second;
    bool operator<(const Cube& o) const {
        return first < o.first;
    }
};

vector<Cube> cubes;
vector<int> power(21);
bool is_impossible = false;

int dfs(int x, int y, int z) {
    if (!x || !y || !z) {
        return 0;
    }

    int low = min({x, y, z});
    int target_cube = -1;
    for (int i = 0; i < cubes.size(); ++i) {
        if (cubes[i].second <= 0) continue;
        if (power[cubes[i].first] <= low) {
            target_cube = i;
        }
    }
    if (target_cube == -1) {
        is_impossible = true;
        return -INF;
    }

    cubes[target_cube].second -= 1;
    int size = power[cubes[target_cube].first];
    int result = 1;
    result += dfs(size, size, z - size);
    result += dfs(x - size, size, z);
    result += dfs(x, y - size, z);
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

    int p = 1;
    for (int i = 0; i < 21; ++i) {
        power[i] = p;
        p *= 2;
    }

    int x, y, z;
    cin >> x >> y >> z;
    int n;
    cin >> n;
    cubes.resize(n);
    for (int i = 0; i < n; ++i) {
        cin >> cubes[i].first >> cubes[i].second;
    }
    sort(cubes.begin(), cubes.end());

    int result = dfs(x, y, z);
    if (is_impossible) {
        cout << -1 << "\n";
    } else {
        cout << result << "\n";
    }

    return 0;
}