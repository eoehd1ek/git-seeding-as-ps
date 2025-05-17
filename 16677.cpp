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


	string s;
	cin >> s;
	vector<int> arr(129);
	for (char c : s) {
		arr[c] += 1;
	}

	int n;
	cin >> n;
	vector < pair<string, pair<int, int>>> candidate;
	for (int i = 0; i < n; ++i) {
		string target;
		int value;
		cin >> target >> value;

		vector<int> ward(129);
		for (char c : target) {
			ward[c] += 1;
		}

		bool able = true;
		int need = 0;
		for (int i = 'A'; i <= 'Z'; ++i) {
			if (arr[i] > ward[i]) {
				able = false;
				break;
			}
			ward[i] -= arr[i];
			need += ward[i];
		}

		if (!able) continue;

		candidate.push_back({ target ,{ need, value } });
	}


	if (candidate.empty()) {
		cout << "No Jam\n";
		return 0;
	}


	int need_word = 1;
	int need_value = 0;
	string result = "";

	for (const auto& p : candidate) {
		int word = p.second.first;
		int value = p.second.second;

		if (need_value * word >= value * need_word) continue;
		need_word = word;
		need_value = value;
		result = p.first;
	}
	cout << result << "\n";

	return 0;
}