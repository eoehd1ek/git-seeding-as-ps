#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

struct Node {
    int a, b, c, d;
    string name;
};

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    vector<pair<int, int>> need_size(129);
    need_size['A'] = {20, 35};
    need_size['B'] = {36, 48};
    need_size['C'] = {49, 62};

    int tc;
    cin >> tc;
    for (int current_tc = 1; current_tc <= tc; ++current_tc) {
        int n, m;
        cin >> n >> m;

        // 호텔 정보 입력
        vector<Node> hotel(n);
        for (int i = 0; i < n; ++i) {
            cin >> hotel[i].a >> hotel[i].b >> hotel[i].c >> hotel[i].d >> hotel[i].name;
        }

        // 팀 정보 입력
        cout << "Case #" << current_tc << ":\n";
        for (int i = 0; i < m; ++i) {
            char type;
            int q, w;
            cin >> type >> q >> w;

            Node result_hotel;
            ll cost = LLONG_MAX;
            for (int j = 0; j < n; ++j) {
                if (need_size[type].first > hotel[j].a || need_size[type].second < hotel[j].a) continue;

                int able_people = min(hotel[j].b, w);
                int need_room = (q + able_people - 1) / able_people;
                if (need_room > hotel[j].c) continue;

                int current_cost = need_room * hotel[j].d;
                if (current_cost < cost) {
                    cost = current_cost;
                    result_hotel = hotel[j];
                } else if (current_cost == cost) {
                    if (hotel[j].a > result_hotel.a) {
                        result_hotel = hotel[j];
                    }
                }
            }

            if (result_hotel.name.empty()) {
                cout << "no-hotel"
                     << "\n";
            } else {
                cout << cost << " " << result_hotel.name << "\n";
            }
        }
    }

    return 0;
}