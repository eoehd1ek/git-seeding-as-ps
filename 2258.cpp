#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

struct Node {
    ll weight, price;
    bool operator<(const Node& other) const {
        if (price == other.price) {
            return weight > other.weight;
        }
        return price < other.price;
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

    ll n, k;
    cin >> n >> k;
    vector<Node> arr(n);
    for (int i = 0; i < n; ++i) {
        cin >> arr[i].weight >> arr[i].price;
    }
    sort(arr.begin(), arr.end());

    ll sum = arr.front().weight;
    ll sum_price = arr.front().price;
    ll result = LLONG_MAX;
    if (sum >= k) {
        result = min(result, sum_price);
    }
    for (int i = 1; i < n; ++i) {
        sum += arr[i].weight;
        if (arr[i].price == arr[i - 1].price) {
            sum_price += arr[i].price;
        } else {
            sum_price = arr[i].price;
        }
        if (sum >= k) {
            result = min(result, sum_price);
        }
    }
    if (result != LLONG_MAX) {
        cout << result;
    } else {
        cout << -1;
    }
    cout << "\n";

    return 0;
}