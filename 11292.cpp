#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

struct Node {
    string name;
    double height;

    bool operator<(const Node& o) const {
        return height > o.height;
    }
};

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    while (true) {
        int n;
        cin >> n;
        if (n == 0) break;
        vector<Node> arr(n);
        for (int i = 0; i < n; ++i) {
            cin >> arr[i].name >> arr[i].height;
        }
        stable_sort(arr.begin(), arr.end());

        cout << arr[0].name << " ";
        for (int i = 1; i < n; ++i) {
            if (arr[0].height != arr[i].height) {
                break;
            }
            cout << arr[i].name << " ";
        }
        cout << "\n";
    }

    return 0;
}