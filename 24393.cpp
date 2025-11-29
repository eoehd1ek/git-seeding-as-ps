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
    vector<int> cards(27);
    for (int i = 0; i < cards.size(); ++i) {
        cards[i] = i + 1;
    }

    cin.ignore();
    while (tc-- > 0) {
        string s;
        getline(cin, s);
        vector<int> arr;
        stringstream ss(s);
        string token;
        while (ss >> token) {
            arr.push_back(stoi(token));
        }

        vector<int> next;
        // 왼쪽 13 = 0~ 12
        // 오른쪽 14 = 13 ~ 26
        vector<int> top = {13, 0};
        for (int i = 0; i < arr.size(); ++i) {
            for (int j = top[i % 2]; j < top[i % 2] + arr[i]; ++j) {
                next.push_back(cards[j]);
            }
            top[i % 2] += arr[i];
        }

        cards = next;
    }

    int result = -1;
    for (int i = 0; i < cards.size(); ++i) {
        if (cards[i] == 1) {
            result = i + 1;
            break;
        }
    }
    cout << result << "\n";

    return 0;
}
