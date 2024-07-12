#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

// kks227님 출처
// bigInteger 덧셈 구현
string Add(string &s1, string &s2) {
    string result(max(s1.size(), s2.size()), '0');
    bool carry = false;
    for (int i = 0; i < result.size(); ++i) {
        int temp = carry;
        carry = false;
        if (i < s1.size()) temp += s1[s1.size() - i - 1] - '0';
        if (i < s2.size()) temp += s2[s2.size() - i - 1] - '0';
        if (temp >= 10) {
            carry = true;
            temp -= 10;
        }
        result[result.size() - i - 1] = temp + '0';
    }
    if (carry) result.insert(result.begin(), '1');
    return result;
}

// bigInteger 곱셈 구현
string Multiply(string &s1, string &s2) {
    string result = "0";
    for (int i = 0; i < s2.size(); ++i) {
        string line(s1);
        int carry = 0;
        for (int j = s1.size() - 1; j >= 0; --j) {
            int temp = carry;
            carry = 0;
            temp += (s1[j] - '0') * (s2[s2.size() - i - 1] - '0');
            if (temp >= 10) {
                carry = temp / 10;
                temp %= 10;
            }
            line[j] = temp + '0';
        }
        if (carry > 0) line.insert(line.begin(), carry + '0');
        line += string(i, '0');
        result = Add(result, line);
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
        string a, b;
        cin >> a >> b;
        // 마이너스 여부 계산
        bool is_minus = ((a[0] == '-') + (b[0] == '-')) % 2;

        // calc
        if (a[0] == '-') a = a.substr(1);
        a.erase(a.begin() + 1);
        if (b[0] == '-') b = b.substr(1);
        b.erase(b.begin() + 1);
        string result = Multiply(a, b);

        // -0.00.. 예외
        bool is_all_zero = true;
        for (char c : result) {
            if (c == '0') continue;
            is_all_zero = false;
            break;
        }
        if (is_all_zero) {
            cout << "0.000000000000000000\n";
            continue;
        }

        if (is_minus) cout << "-";
        cout << result.substr(0, result.size() - 18) << "." << result.substr(result.size() - 18) << "\n";
    }

    return 0;
}