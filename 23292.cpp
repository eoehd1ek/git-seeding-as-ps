#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int get_value(int s, int e) {
    int first = pow(s % 10 - e % 10, 2);
    s /= 10;
    e /= 10;
    first += pow(s % 10 - e % 10, 2);

    s /= 10;
    e /= 10;
    int second = pow(s % 10 - e % 10, 2);
    s /= 10;
    e /= 10;
    second += pow(s % 10 - e % 10, 2);

    s /= 10;
    e /= 10;
    int third = pow(s % 10 - e % 10, 2);
    s /= 10;
    e /= 10;
    third += pow(s % 10 - e % 10, 2);
    s /= 10;
    e /= 10;
    third += pow(s % 10 - e % 10, 2);
    s /= 10;
    e /= 10;
    third += pow(s % 10 - e % 10, 2);

    return first * second * third;
}

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int start;
    cin >> start;

    int n;
    cin >> n;
    vector<int> arr(n);
    for (int i = 0; i < n; ++i) {
        cin >> arr[i];
    }
    sort(arr.begin(), arr.end());

    int result = 0;
    int result_value = 0;
    for (int i = 0; i < n; ++i) {
        int value = get_value(start, arr[i]);
        if (result_value < value) {
            result_value = value;
            result = arr[i];
        }
    }
    cout << result << "\n";

    return 0;
}