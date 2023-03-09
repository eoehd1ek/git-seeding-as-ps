#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

vector<int> get_fail(const vector<bool> arr) {
    vector<int> fail(arr.size());
    for (int i = 1, j = 0; i < arr.size(); ++i) {
        while (j > 0 && arr[i] != arr[j]) {
            j = fail[j - 1];
        }
        if (arr[i] == arr[j]) {
            fail[i] = ++j;
        }
    }
    return fail;
}

bool kmp(const vector<bool>& arr, const vector<bool>& target) {
    vector<int> fail = get_fail(target);
    for (int i = 0, j = 0; i < arr.size(); ++i) {
        while (j > 0 && arr[i] != target[j]) {
            j = fail[j - 1];
        }
        if (arr[i] == target[j]) {
            if (j == fail.size() - 1) {
                return true;
            } else {
                j += 1;
            }
        }
    }
    return false;
}

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    const int LIMIT = 360000;

    int n;
    cin >> n;
    vector<bool> first(LIMIT * 2);
    for (int i = 0; i < n; ++i) {
        int x;
        cin >> x;
        first[x] = true;
        first[LIMIT + x] = true;
    }

    vector<bool> second(LIMIT);
    for (int i = 0; i < n; ++i) {
        int x;
        cin >> x;
        second[x] = true;
    }

    bool result = kmp(first, second);
    if (result) {
        cout << "possible";
    } else {
        cout << "impossible";
    }
    cout << "\n";

    return 0;
}
