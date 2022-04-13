#define	_CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


vector<pair<char, string>> arr(2001);
vector<int> noises(2001);

int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);


	int n, m;
	cin >> n >> m;

	for (int i = 1; i <= n; i++) {
		cin >> arr[i].first >> arr[i].second;
	}

	// 각 시간별로 최고 노이즈 저장
	for (int i = 1; i <= n; i++) {
		char c = arr[i].first;
		const string& s = arr[i].second;

		int direction = 1;
		if (c == 'L') {
			direction = -1;
		}

		int counts = 0;
		for (int j = 0; j < m; j++) {
			counts += s[j] - '0';
			int noise = direction * counts;
			noises[j] += noise;
		}
	}

	int result_bird_number = 1;
	int result_noise = INF;
	for (int i = 1; i <= n; i++) {
		char c = arr[i].first;
		const string& s = arr[i].second;

		int direction = -1;
		if (c == 'L') {
			direction = 1;
		}

		// i 노이즈의 지난 시간만큼을 제외한 합을 구함
		int counts = 0;
		int max_noise = 0;
		for (int j = 0; j < m; j++) {
			counts += s[j] - '0';
			max_noise = max(max_noise, abs(noises[j] + direction * counts));
		}

		if (result_noise > max_noise) {
			result_bird_number = i;
			result_noise = max_noise;
		}
	}

	cout << result_bird_number << "\n" << result_noise;

	return 0;
}