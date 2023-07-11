#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

struct Node {
    string name;
    int a, b;
};

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    const int n = 9;
    vector<Node> arr(n);
    for (int i = 0; i < n; ++i) {
        cin >> arr[i].name >> arr[i].a >> arr[i].b;
    }

    for (int i = 0; i < n; ++i) {
        int a, b;
        cin >> a >> b;
        arr[i].a += a;
        arr[i].b += b;
    }

    double max_value = 0;
    int max_index = 0;
    for (int i = 0; i < n; ++i) {
        double value = (double)arr[i].a / arr[i].b;
        if (value > max_value) {
            max_index = i;
            max_value = value;
        }
    }

    if (max_index < 3) {
        swap(arr[max_index], arr[3]);
    } else if (max_index > 3) {
        arr.insert(arr.begin() + 3, arr[max_index]);
        arr.erase(arr.begin() + max_index + 1);
    }
    for (int i = 0; i < n; ++i) {
        cout << arr[i].name << "\n";
    }

    return 0;
}