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


    int tc;
    cin >> tc;

    while (tc-- > 0) {
        int x, y;
        cin >> x >> y;

        int arr_size;
        cin >> arr_size;
        vector<int> arr(arr_size);
        for (int i = 0; i < arr_size; i++) {
            cin >> arr[i];
        }

        int g = arr.front();
        for (int i : arr) {
            g = gcd(g, i);
        }

        string result = "Gave up";
        if ((x % g == 0) && (y % g == 0)) {
            result = "Ta-da";
        }
        cout << result << "\n";
    }

    return 0;
}