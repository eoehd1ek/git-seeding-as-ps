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
    vector<int> arr(n);
    for (int i = 0; i < n; ++i) {
        cin >> arr[i];
    }

    bool is_able = true;
    vector<int> result(n);
    stack<pair<int, int>> st;
    st.push({0, 1});

    for (int i = 0; i < n; ++i) {
        if (st.top().first == arr[i]) {
            result[i] = st.top().second + 1;
            st.push({st.top().first, st.top().second + 1});
        } else if (st.top().first + 1 < arr[i]) {
            is_able = false;
            break;
        } else if (st.top().first + 1 == arr[i]) {
            st.push({st.top().first + 1, 1});
            result[i] = 1;
        } else {
            while (st.top().first > arr[i]) {
                st.pop();
            }
            --i;
            continue;
        }
    }

    if (is_able) {
        for (int i : result) {
            cout << i << " ";
        }
    } else {
        cout << -1;
    }
    cout << "\n";

    return 0;
}