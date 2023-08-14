#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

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
    vector<string> arr(n);
    set<string> duplicate;
    int index;
    for (int i = 0; i < n; ++i) {
        cin >> arr[i];
        duplicate.insert(arr[i]);
        if (arr[i] == "?") {
            index = i;
        }
    }

    int m;
    cin >> m;
    vector<string> candi(m);
    for (int i = 0; i < m; ++i) {
        cin >> candi[i];
    }

    string result;
    if (n == 1) {
        result = candi[0];
    } else if (index == 0) {
        for (int i = 0; i < m; ++i) {
            if (candi[i].back() == arr[index + 1].front() &&
                duplicate.find(candi[i]) == duplicate.end()) {
                result = candi[i];
                break;
            }
        }
    } else if (index == n - 1) {
        for (int i = 0; i < m; ++i) {
            if (candi[i].front() == arr[index - 1].back() &&
                duplicate.find(candi[i]) == duplicate.end()) {
                result = candi[i];
                break;
            }
        }
    } else {
        for (int i = 0; i < m; ++i) {
            if (arr[index - 1].back() == candi[i].front() &&
                candi[i].back() == arr[index + 1].front() &&
                duplicate.find(candi[i]) == duplicate.end()) {
                result = candi[i];
                break;
            }
        }
    }
    cout << result << "\n";

    return 0;
}