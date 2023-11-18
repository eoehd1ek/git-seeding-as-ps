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


	ll n, d;
	cin >> n >> d;

	vector<ll> monster;
	vector<ll> weapon;
	for (int i = 0; i < n; ++i) {
		ll a, b;
		cin >> a >> b;
		if (a == 1) {
			monster.push_back(b);
		}
		else if (a == 2) {
			weapon.push_back(b);
		}
	}
	sort(monster.begin(), monster.end());
	sort(weapon.begin(), weapon.end());

	int result = 0;
	int wea = 0;
	for (int i = 0; i < monster.size(); ++i) {
		if (monster[i] >= d) {
			if (wea >= weapon.size()) break;
			d *= weapon[wea];
			result += 1;
			wea += 1;
			i -= 1;
			continue;
		}
		d += monster[i];
		result += 1;
	}
	result += weapon.size() - wea;

	cout << result << "\n";

	return 0;
}