#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

struct Node {
    string name;
    vector<int> arr;

    bool operator<(const Node& o) const {
        for (int i = 0; i < arr.size(); ++i) {
            if (arr[i] != o.arr[i]) {
                return arr[i] > o.arr[i];
            }
        }
        return name < o.name;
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

    int n;
    cin >> n;
    vector<Node> arr(n);
    int max_size = 0;
    for (int i = 0; i < n; ++i) {
        cin >> arr[i].name;
        arr[i].name = arr[i].name.substr(0, arr[i].name.size() - 1);

        while (true) {
            string s;
            cin >> s;
            if (s == "class") break;

            if (s == "upper") {
                arr[i].arr.push_back(2);
            } else if (s == "middle") {
                arr[i].arr.push_back(1);
            } else if (s == "lower") {
                arr[i].arr.push_back(0);
            }
        }
        reverse(arr[i].arr.begin(), arr[i].arr.end());
        max_size = max(max_size, (int)arr[i].arr.size());
    }

    for (int i = 0; i < n; ++i) {
        while (arr[i].arr.size() < max_size) {
            arr[i].arr.push_back(1);
        }
    }

    sort(arr.begin(), arr.end());
    for (const Node& node : arr) {
        cout << node.name << "\n";
    }

    return 0;
}