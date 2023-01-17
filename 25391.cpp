#define	_CRT_SECURE_NO_WARNINGS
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


	ll n, m, k;
	cin >> n >> m >> k;
	// < 주최자, 심판 >
	vector<pair<ll, ll>> organizer(n);
	vector<pair<ll, ll>> referee(n);
	vector<pair<ll, ll>> arr(n);
	for (int i = 0; i < n; i++) {
		cin >> organizer[i].first >> referee[i].first;
		arr[i].first = organizer[i].first;
		arr[i].second = referee[i].first;
		organizer[i].second = i;
		referee[i].second = i;
	}

	sort(organizer.rbegin(), organizer.rend());
	sort(referee.rbegin(), referee.rend());
	vector<bool> visited(n);
	ll result = 0;
	for (int i = 0; i < m; i++) {
		result += arr[organizer[i].second].first;
		visited[organizer[i].second] = true;
	}

	int award_count = 0;
	int more_amount = 0;
	for (int i = 0; i < k; i++) {
		if (visited[referee[i].second]) {
			more_amount++;
			continue;
		}
		result += arr[referee[i].second].first;
		visited[referee[i].second] = true;
		award_count++;
		if (award_count == k) break;
	}

	for (int i = m; i < n; i++) {
		if (more_amount == 0) break;
		if (visited[organizer[i].second]) continue;
		result += arr[organizer[i].second].first;
		visited[organizer[i].second] = true;
		more_amount--;
	}

	cout << result << "\n";

	return 0;
}