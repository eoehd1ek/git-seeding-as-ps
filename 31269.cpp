#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

struct Score {
    int first, second, index;

    bool operator<(const Score& o) const {
        if (first + second == o.first + o.second) {
            return second > o.second;
        }
        return first + second > o.first + o.second;
    }
};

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
    vector<Score> score(n);
    for (int i = 0; i < n; ++i) {
        score[i].index = i;
    }

    for (int i = n; i > 0; --i) {
        int x;
        cin >> x;
        score[x - 1].first += i;
    }

    vector<pair<int, int>> associ(n);
    for (int i = 0; i < n; ++i) {
        associ[i].second = i;
        cin >> associ[i].first;
    }
    sort(associ.rbegin(), associ.rend());
    for (int i = 0; i < n; ++i) {
        score[associ[i].second].second += n - i;
    }

    sort(score.begin(), score.end());
    for (int i = 0; i < n; ++i) {
        cout << i + 1 << ". Kod";
        cout << setw(2) << setfill('0') << score[i].index + 1;
        cout << " (" << (score[i].first + score[i].second) << ")\n";
    }

    return 0;
}