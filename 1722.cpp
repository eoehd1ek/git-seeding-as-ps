#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int get_value(deque<int>& arr, int q) {
    int result = arr[q];
    arr.erase(arr.begin() + q);
    return result;
}

ll get_factorial(ll base) {
    ll result = 1;
    for (ll i = 2; i <= base; ++i) {
        result *= i;
    }
    return result;
}

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    // 1, 2, 6 , 24, 120, 720, 5040, 40320, 362880, 3628800... 순으로 증가함을 참고.
    ll permutation_size;
    cin >> permutation_size;
    int question_type;
    cin >> question_type;
    if (question_type == 1) {
        ll order;
        cin >> order;
        // 0-base index로 변경
        order -= 1;
        deque<int> arr(permutation_size);
        for (int i = 0; i < permutation_size; ++i) {
            arr[i] = i + 1;
        }

        ll mul = get_factorial(permutation_size - 1);
        vector<int> result;
        for (int i = 0; i < permutation_size; ++i) {
            ll q = order / mul;
            order %= mul;
            if (permutation_size - i - 1 > 0) {
                mul /= (permutation_size - i - 1);
            }
            result.push_back(get_value(arr, q));
        }
        for (int i : result) {
            cout << i << " ";
        }
        cout << "\n";
    } else if (question_type == 2) {
        vector<int> arr(permutation_size);
        for (int i = 0; i < arr.size(); ++i) {
            cin >> arr[i];
        }

        ll mul = get_factorial(permutation_size - 1);
        ll result = 1;
        vector<int> check(permutation_size + 1, 0);
        check[0] = 1;
        for (int i = 0; i < permutation_size; ++i) {
            ll add = (arr[i] - (accumulate(check.begin(), check.begin() + arr[i], 0ll))) * mul;
            check[arr[i]] = 1;
            if (permutation_size - i - 1 > 0) {
                mul /= (permutation_size - i - 1);
            }
            result += add;
        }
        cout << result << "\n";
    }

    return 0;
}