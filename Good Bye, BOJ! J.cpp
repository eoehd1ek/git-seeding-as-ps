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

    vector<string> result = {
        "Good Bye, BOJ!",
        "Baekjoon 사이트 덕분에 즐겁게 알고리즘 공부할 수 있었습니다.",
        "감사합니다 백준님.",
        "매일매일 뽀개지시고, 챌린지 당하셨지만",
        "https://x.com/Gravekper/status/1458296244892147713",
        "https://x.com/Gravekper/status/1549679816026099712",
        "앞으로는 행복한 일만 가득하시길 바랍니다.",
        "다들 건강하시고, 행복하세요!",
        "- eoehd1ek"};

    for (const string& s : result) {
        cout << s << "\n";
    }

    return 0;
}
