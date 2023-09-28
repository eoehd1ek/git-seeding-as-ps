#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

vector<int> get_atom(int n) {
    vector<int> result;
    while (n > 0) {
        result.push_back(n % 10);
        n /= 10;
    }
    return result;
}

bool is_all_differnt(int n) {
    vector<bool> visited(10);
    while (n > 0) {
        int mod = n % 10;
        n /= 10;
        if (visited[mod] || mod == 0) {
            return false;
        }
        visited[mod] = true;
    }
    return true;
}

bool is_divide(int n) {
    vector<int> arr = get_atom(n);
    for (int i : arr) {
        if (i == 0 || n % i != 0) return false;
    }
    return true;
}

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int a, b;
    cin >> a >> b;
    int result = 0;
    for (int i = a; i <= b; ++i) {
        if (is_all_differnt(i) && is_divide(i)) result += 1;
    }
    cout << result << "\n";

    return 0;
}