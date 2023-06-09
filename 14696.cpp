#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

struct Node {
    int star, circle, square, triple;

    bool operator==(const Node& o) {
        return star == o.star && circle == o.circle && square == o.square && triple == o.triple;
    }

    bool operator<(const Node& o) {
        if (star != o.star) return star < o.star;
        if (circle != o.circle) return circle < o.circle;
        if (square != o.square) return square < o.square;
        return triple < o.triple;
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

    int tc;
    cin >> tc;
    while (tc-- > 0) {
        int n;
        cin >> n;
        Node a = {};
        for (int i = 0; i < n; ++i) {
            int x;
            cin >> x;
            if (x == 4)
                a.star += 1;
            else if (x == 3)
                a.circle += 1;
            else if (x == 2)
                a.square += 1;
            else if (x == 1)
                a.triple += 1;
        }

        cin >> n;
        Node b = {};
        for (int i = 0; i < n; ++i) {
            int x;
            cin >> x;
            if (x == 4)
                b.star += 1;
            else if (x == 3)
                b.circle += 1;
            else if (x == 2)
                b.square += 1;
            else if (x == 1)
                b.triple += 1;
        }

        string result;
        if (a == b) {
            result = "D";
        } else if (a < b) {
            result = "B";
        } else {
            result = "A";
        }
        cout << result << "\n";
    }

    return 0;
}