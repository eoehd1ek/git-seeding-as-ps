#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll INF = 987'654'321;


const int LIMIT = 50;

int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);


	int n;
	cin >> n;

	vector<int> negative;
	vector<int> positive;
	int nega = 0;
	int posi = 0;
	int result = 0;
	for (int i = 0; i < n; i++) {
		int input;
		cin >> input;
		if (input <= 0) {
			negative.push_back(input);
		}
		else if (input == 1) {
			result++;
		}
		else  if (input > 1) {
			positive.push_back(input);
		}
	}

	sort(negative.begin(), negative.end(), less<>());
	sort(positive.begin(), positive.end(), greater<>());

	for (int i = 0; i < negative.size(); i += 2) {
		if (i + 1 >= negative.size()) {
			result += negative[i];
			break;
		}
		else {
			result += negative[i] * negative[i + 1];
		}
	}

	for (int i = 0; i < positive.size(); i += 2) {
		if (i + 1 >= positive.size()) {
			result += positive[i];
			break;
		}
		else {
			result += positive[i] * positive[i + 1];
		}
	}

	cout << result;

	return 0;
}