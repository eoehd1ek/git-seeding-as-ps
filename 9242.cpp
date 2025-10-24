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

    // 파싱
    vector<string> base = {
        "***   * *** *** * * *** *** *** *** ***",
        "* *   *   *   * * * *   *     * * * * *",
        "* *   * *** *** *** *** ***   * *** ***",
        "* *   * *     *   *   * * *   * * *   *",
        "***   * *** ***   * *** ***   * *** ***"};

    map<string, int> digitMap;
    for (int j = 0; j < base[0].size(); j += 4) {
        string digit;
        for (int jj = j; jj < j + 3; ++jj) {
            for (int i = 0; i < 5; ++i) {
                digit += base[i][jj];
            }
        }
        digitMap[digit] = j / 4;
    }

    // 입력
    vector<string> input(5);
    for (int i = 0; i < 5; ++i) {
        getline(cin, input[i]);
    }

    vector<int> nums;
    bool is_boom = false;
    for (int j = 0; j < input[0].size(); j += 4) {
        string digit;
        for (int jj = j; jj < j + 3; ++jj) {
            for (int i = 0; i < 5; ++i) {
                digit += input[i][jj];
            }
        }
        if (digitMap.find(digit) == digitMap.end()) {
            is_boom = true;
            break;
        }
        nums.push_back(digitMap[digit]);
    }

    ll num = 0;
    for (int d : nums) {
        num = num * 10 + d;
    }
    if (num % 6 != 0) {
        is_boom = true;
    }

    if (is_boom) {
        cout << "BOOM!!\n";
    } else {
        cout << "BEER!!\n";
    }

    return 0;
}
