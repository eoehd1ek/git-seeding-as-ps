#define	_CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = INT_MAX;


const int DAMAGE = 1;
const int PORTION = 2;

inline ll get_damage(ll h_atk, ll enemy_hp, ll enemy_atk) {
	return max((enemy_hp + h_atk - 1) / h_atk - 1, 0LL) * enemy_atk;
}

inline ll get_portion_after_hp(ll current_hp, ll max_hp, ll amount) {
	return min(current_hp + amount, max_hp);
}

bool is_player_die(ll hp) {
	return hp <= 0;
}

int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);


	ll n, h_atk;
	cin >> n >> h_atk;

	// { type, 피해량 or 회복량 }
	vector<pair<int, ll>> arr(n);
	for (int i = 0; i < n; i++) {
		ll type, a, h;
		cin >> type >> a >> h;

		arr[i].first = type;
		if (type == DAMAGE) {
			arr[i].second = get_damage(h_atk, h, a);
		}
		else {
			arr[i].second = h;
			h_atk += a;
		}
	}

	ll l = 1;
	ll r = LLONG_MAX;
	ll result = r;
	while (l <= r) {
		ll max_hp = l + (r - l) / 2;
		ll current_hp = max_hp;

		bool is_die = false;
		for (int i = 0; i < n; i++) {
			if (arr[i].first == DAMAGE) {
				current_hp -= arr[i].second;
				if (is_player_die(current_hp)) {
					is_die = true;
					break;
				}
			}
			else {
				current_hp = get_portion_after_hp(current_hp, max_hp, arr[i].second);
			}
		}

		if (is_die) {
			l = max_hp + 1;
		}
		else {
			result = min(result, max_hp);
			r = max_hp - 1;
		}
	}

	cout << result << "\n";

	return 0;
}