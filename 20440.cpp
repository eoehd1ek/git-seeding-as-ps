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
    vector<pair<int, int>> arr(n);
    vector<int> press(n * 2);
    for (int i = 0; i < n; ++i) {
        cin >> arr[i].first >> arr[i].second;
        press[i * 2] = arr[i].first;
        press[i * 2 + 1] = arr[i].second;
    }

    sort(press.begin(), press.end());
    press.erase(unique(press.begin(), press.end()), press.end());

    auto get_index = [&press](int target) -> int {
        return lower_bound(press.begin(), press.end(), target) - press.begin();
    };

    vector<int> in(press.size());
    vector<int> out(press.size());
    for (int i = 0; i < n; ++i) {
        in[get_index(arr[i].first)] += 1;
        out[get_index(arr[i].second)] += 1;
    }

    int moskito = 0;
    int high = 0;
    int start = 0;
    int end = 0;
    bool is_prev_high = false;
    for (int i = 0; i < press.size(); ++i) {
        moskito += in[i];
        moskito -= out[i];
        if (moskito > high) {
            is_prev_high = true;
            high = moskito;
            start = i;
        } else if ((moskito < high) && is_prev_high) {
            end = i;
            is_prev_high = false;
        }
    }
    cout << high << "\n";
    cout << press[start] << " " << press[end] << "\n";

    return 0;
}
