#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

char get_liver(set<char> st) {
    if (st.size() != 2) return 'A';
    // 가위 & 보
    if (st.find('R') == st.end()) return 'S';
    // 바위 & 보
    else if (st.find('S') == st.end())
        return 'P';
    // 바위 & 가위
    else
        return 'R';
}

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
        int n;
        cin >> n;
        vector<bool> is_live(n, true);
        vector<string> arr(n);
        for (int i = 0; i < n; ++i) {
            cin >> arr[i];
        }

        int k = arr[0].size();
        for (int round = 0; round < k; ++round) {
            set<char> st;
            for (int i = 0; i < n; ++i) {
                if (is_live[i]) {
                    st.insert(arr[i][round]);
                }
            }
            char liver = get_liver(st);
            if (liver == 'A') continue;

            for (int i = 0; i < n; ++i) {
                if (is_live[i] && arr[i][round] != liver) {
                    is_live[i] = false;
                }
            }
        }

        int result = 0;
        int live_count = accumulate(is_live.begin(), is_live.end(), 0);
        if (live_count == 1) {
            for (int i = 0; i < n; ++i) {
                if (is_live[i]) {
                    result = i + 1;
                    break;
                }
            }
        }
        cout << result << "\n";
    }

    return 0;
}
