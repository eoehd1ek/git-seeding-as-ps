#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int get_dec(const string& s) {
    int result = 0;
    for (int i = 0; i < s.size(); ++i) {
        result += (s[s.size() - i - 1] - '0') * pow(2, i);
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

    int tc;
    cin >> tc;
    while (tc-- > 0) {
        int n, m;
        cin >> n >> m;

        string s;
        cin >> s;
        vector<vector<char>> arr(n, vector<char>(m));
        for (int i = 0; i < n * m; ++i) {
            arr[i / m][i % m] = s[i];
        }

        string decode;
        int i = 0;
        int j = -1;
        int move_i = n - 1;
        int move_j = m;
        while (true) {
            if (move_i < 0 || move_j < 0) break;
            for (int k = 0; k < move_j; ++k) {
                j += 1;
                decode += arr[i][j];
            }
            move_j -= 1;

            if (move_i < 0 || move_j < 0) break;
            for (int k = 0; k < move_i; ++k) {
                i += 1;
                decode += arr[i][j];
            }
            move_i -= 1;

            if (move_i < 0 || move_j < 0) break;
            for (int k = 0; k < move_j; ++k) {
                j -= 1;
                decode += arr[i][j];
            }
            move_j -= 1;

            if (move_i < 0 || move_j < 0) break;
            for (int k = 0; k < move_i; ++k) {
                i -= 1;
                decode += arr[i][j];
            }
            move_i -= 1;
        }

        string result;
        // cout << decode << "\n";
        for (int i = 0; i < decode.size(); i += 5) {
            string sub = decode.substr(i, 5);
            int dec = get_dec(sub);
            if (dec == 0) {
                result += ' ';
            } else {
                result += dec - 1 + 'A';
            }
        }

        for (int i = result.size() - 1; i >= 0; --i) {
            if (result[i] != ' ') break;
            result.pop_back();
        }
        cout << result << "\n";
    }

    return 0;
}