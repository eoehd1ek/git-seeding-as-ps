#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

const int LIMIT = 10'000;
int switch_index[LIMIT + 1];
int back_index[LIMIT + 1];
int reverse_back_index[LIMIT + 1];
int arr1[LIMIT + 1];
int arr2[LIMIT + 1];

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
    for (int i = 0; i < n; i++) {
        int num;
        cin >> num;
        switch_index[num] = i;
        back_index[i] = num;
    }

    for (int i = 0; i < n; i++) {
        int num;
        cin >> num;
        reverse_back_index[i] = num;

        arr1[switch_index[num]] = i;
        arr2[i] = switch_index[num];
    }

    vector<vector<int>> memo1(n + 1);
    vector<int> dp1{-INF};
    for (int i = 0; i < n; i++) {
        int insert_index = 0;
        if (arr1[i] > dp1.back()) {
            dp1.push_back(arr1[i]);
            insert_index = dp1.size() - 1;
        } else {
            auto it = lower_bound(dp1.begin(), dp1.end(), arr1[i]);
            *it = arr1[i];
            insert_index = (it - dp1.begin());
        }
        memo1[insert_index].push_back(i);
    }
    vector<vector<int>> memo2(n + 1);
    vector<int> dp2{-INF};
    for (int i = 0; i < n; i++) {
        int insert_index = 0;
        if (arr2[i] > dp2.back()) {
            dp2.push_back(arr2[i]);
            insert_index = dp2.size() - 1;
        } else {
            auto it = lower_bound(dp2.begin(), dp2.end(), arr2[i]);
            *it = arr2[i];
            insert_index = (it - dp2.begin());
        }
        memo2[insert_index].push_back(i);
    }

    if (dp1.size() > dp2.size()) {
        int result_size = dp1.size() - 1;
        vector<int> result;
        int pointer = result_size;
        int high = INF;
        while (pointer > 0) {
            reverse(memo1[pointer].begin(), memo1[pointer].end());
            for (int i : memo1[pointer]) {
                if (i < high) {
                    result.push_back(back_index[i]);
                    high = i;
                    break;
                }
            }
            pointer--;
        }

        sort(result.begin(), result.end());
        cout << result_size << "\n";
        for (int i : result) {
            cout << i << " ";
        }
    } else {
        int result_size = dp2.size() - 1;
        vector<int> result;
        int pointer = result_size;
        int high = INF;
        while (pointer > 0) {
            reverse(memo2[pointer].begin(), memo2[pointer].end());
            for (int i : memo2[pointer]) {
                if (i < high) {
                    result.push_back(reverse_back_index[i]);
                    high = i;
                    break;
                }
            }
            pointer--;
        }

        cout << result_size << "\n";
        sort(result.begin(), result.end());
        for (int i : result) {
            cout << i << " ";
        }
    }
    cout << "\n";

    return 0;
}