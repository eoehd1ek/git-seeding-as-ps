#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

string add(string &A, string &B) {
    string C(max(A.size(), B.size()), '0');
    bool carry = false;
    for (int i = 0; i < C.size(); i++) {
        int temp = carry;
        carry = false;
        if (i < A.size()) temp += A[A.size() - i - 1] - '0';
        if (i < B.size()) temp += B[B.size() - i - 1] - '0';
        if (temp >= 10) {
            carry = true;
            temp -= 10;
        }
        C[C.size() - i - 1] = temp + '0';
    }
    if (carry) C.insert(C.begin(), '1');
    return C;
}

string multiply(string &A, string &B) {
    string C = "0";
    for (int i = 0; i < B.size(); i++) {
        string line(A);
        int carry = 0;
        for (int j = A.size() - 1; j >= 0; j--) {
            int temp = carry;
            carry = 0;
            temp += (A[j] - '0') * (B[B.size() - i - 1] - '0');
            if (temp >= 10) {
                carry = temp / 10;
                temp %= 10;
            }
            line[j] = temp + '0';
        }
        if (carry > 0) line.insert(line.begin(), carry + '0');
        line += string(i, '0');
        C = add(C, line);
    }
    return C;
}

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    string three = "3";
    while (true) {
        ll n;
        cin >> n;
        if (!n) break;

        n -= 1;
        vector<string> result;
        string base = "1";
        for (ll i = 0; i < 64; ++i) {
            ll bit = (1ll << i);
            if (n & bit) {
                result.push_back(base);
            }
            base = multiply(base, three);
        }

        if (result.empty()) {
            cout << "{ }\n";
            continue;
        }

        cout << "{ ";
        cout << result.front();
        for (int i = 1; i < result.size(); ++i) {
            cout << ", " << result[i];
        }
        cout << " }\n";
    }

    return 0;
}
