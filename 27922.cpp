#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

struct Node {
    int a, b, c;
};

bool compare_ab(const Node& a, const Node& b) {
    return a.a + a.b > b.a + b.b;
}

bool compare_ac(const Node& a, const Node& b) {
    return a.a + a.c > b.a + b.c;
}

bool compare_bc(const Node& a, const Node& b) {
    return a.b + a.c > b.b + b.c;
}

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int n, k;
    cin >> n >> k;
    vector<Node> arr(n);
    for (int i = 0; i < n; ++i) {
        cin >> arr[i].a >> arr[i].b >> arr[i].c;
    }

    int candi_ab = 0;
    sort(arr.begin(), arr.end(), compare_ab);
    for (int i = 0; i < k; ++i) {
        candi_ab += arr[i].a + arr[i].b;
    }
    int candi_ac = 0;
    sort(arr.begin(), arr.end(), compare_ac);
    for (int i = 0; i < k; ++i) {
        candi_ac += arr[i].a + arr[i].c;
    }
    int candi_bc = 0;
    sort(arr.begin(), arr.end(), compare_bc);
    for (int i = 0; i < k; ++i) {
        candi_bc += arr[i].b + arr[i].c;
    }
    int result = max({candi_ab, candi_ac, candi_bc});
    cout << result << "\n";

    return 0;
}