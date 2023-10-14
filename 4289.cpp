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


	while (true) {
		int a, b;
		cin >> a;
		if (!a) break;
		cin >> b;

		ll total_games = a * b * (a - 1) / 2;
		vector<pair<ll, ll>> arr(a + 1);
		for (ll i = 0; i < total_games; ++i) {
			int x, y;
			string first, second;
			cin >> x >> first >> y >> second;
			if (first == second) continue;

			if (first == "rock") {
				if (second == "scissors") {
					arr[x].first += 1;
					arr[y].second += 1;
				}
				else if (second == "paper") {
					arr[x].second += 1;
					arr[y].first += 1;
				}
			}
			else if (first == "scissors") {
				if (second == "rock") {
					arr[x].second += 1;
					arr[y].first += 1;
				}
				else if (second == "paper") {
					arr[x].first += 1;
					arr[y].second += 1;
				}
			}
			else if (first == "paper") {
				if (second == "rock") {
					arr[x].first += 1;
					arr[y].second += 1;
				}
				else if (second == "scissors") {
					arr[x].second += 1;
					arr[y].first += 1;
				}
			}
		}

		for (int i = 1; i <= a; ++i) {
			if (arr[i].first + arr[i].second == 0) {
				cout << "-\n";
				continue;
			}
			double result = (double)arr[i].first / (arr[i].first + arr[i].second);
			cout.precision(3);
			cout << fixed;
			cout << round(result * 1000) / 1000 << "\n";
		}
		cout << "\n";
	}

	return 0;
}