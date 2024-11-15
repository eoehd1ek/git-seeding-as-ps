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

    /*
    1개를 고르면 0개 삭제
    2개를 고르면 1개 삭제
    3개를 고르면 2개 삭제
    4개를 고르면 3개 삭제
     */
    int n, m;
    cin >> n >> m;
    const int delete_count = n - 1;
    int each_delete_count = delete_count / 3;
    string result = "YES";
    int is_up_delete = (delete_count % 3 >= 1);
    int is_down_delete = (delete_count % 3 >= 2);
    if (m > n - each_delete_count - is_up_delete || m <= each_delete_count + is_down_delete) {
        result = "NO";
    }
    cout << result << "\n";

    return 0;
}