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

    int n, k;
    cin >> n >> k;
    deque<pair<int, int>> arr(n * k);
    for (int i = 0; i < n * k; ++i) {
        cin >> arr[i].first;
        arr[i].second = i / k + 1;
    }

    int index = 0;
    while (arr.size() > 1) {
        int next_index = (index + arr[index].first - 1) % (arr.size() - 1);
        arr.erase(arr.begin() + index);
        index = next_index;
    }

    int result = arr.front().first;
    int result_people = arr.front().second;
    cout << result_people << " " << result << "\n";

    return 0;
}