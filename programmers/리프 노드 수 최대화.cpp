#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int d_limit;
int s_limit;
ll result = 1;

void dfs(ll dist, ll split, ll leaf, ll prev) {
    if (dist > d_limit || split > s_limit) {
        return;
    }

    result = max(result, leaf);

    if (prev == 2) {
        // 2
        ll next_dist = dist + leaf;
        ll next_split = split * 2;
        ll next_leaf = leaf * 2;
        dfs(next_dist, next_split, next_leaf, 2);

        ll left_dist = d_limit - dist;
        ll loop = min(left_dist, leaf);
        if (split * 2 <= s_limit) {
            for (ll i = loop; i > 0; --i) {
                ll candidate_leaf = leaf + i;
                result = max(result, candidate_leaf);
                break;
            }
        }

        if (split * 3 <= s_limit) {
            for (ll i = loop; i > 0; --i) {
                ll candidate_leaf = leaf + i + i;
                result = max(result, candidate_leaf);
                break;
            }
        }
    }

    // 3
    ll next_dist = dist + leaf;
    ll next_split = split * 3;
    ll next_leaf = leaf * 3;
    dfs(next_dist, next_split, next_leaf, 3);

    ll left_dist = d_limit - dist;
    ll loop = min(left_dist, leaf);
    if (split * 2 <= s_limit) {
        for (ll i = loop; i > 0; --i) {
            ll candidate_leaf = leaf + i;
            result = max(result, candidate_leaf);
            break;
        }
    }

    if (split * 3 <= s_limit) {
        for (ll i = loop; i > 0; --i) {
            ll candidate_leaf = leaf + i + i;
            result = max(result, candidate_leaf);
            break;
        }
    }
}

int solution(int dist_limit, int split_limit) {
    d_limit = dist_limit;
    s_limit = split_limit;

    dfs(0, 1, 1, 2);
    return result;
}
