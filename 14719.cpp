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

    int h, n;
    cin >> h >> n;
    vector<int> arr(n);
    for (int i = 0; i < n; ++i) {
        cin >> arr[i];
    }

    int result = 0;
    stack<int> st;
    st.push(arr[0]);
    for (int i = 1; i < n; ++i) {
        if (st.top() <= arr[i]) {
            for (int j = i - 1; arr[j] != st.top(); --j) {
                result += st.top() - arr[j];
                arr[j] = st.top();
            }
            st.push(arr[i]);
        }
    }

    reverse(arr.begin(), arr.end());
    st = stack<int>();
    st.push(arr[0]);
    for (int i = 1; i < n; ++i) {
        if (st.top() <= arr[i]) {
            for (int j = i - 1; arr[j] != st.top(); --j) {
                result += st.top() - arr[j];
                arr[j] = st.top();
            }
            st.push(arr[i]);
        }
    }
    cout << result << "\n";

    return 0;
}