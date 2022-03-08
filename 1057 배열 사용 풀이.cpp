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

	int n;
	cin >> n;

	int a, b;
	cin >> a >> b;

	// a가 항상 작은 번호
	if (a > b) {
		swap(a, b);
	}

	// 시작 대진표 입력
	vector<int> arr;
	for (int i = 1; i <= n; i++) {
		arr.push_back(i);
	}

	int match_round = 0;
	bool is_matched = false;
	while (arr.size() > 1) {
		vector<int> winner;

		for (int i = 0; i < arr.size(); i += 2) {
			// 마지막 대결이 홀수인 경우 
			if (i + 1 == arr.size()) {
				winner.push_back(arr[i]);
			}
			// a, b가 매치되었는지 확인
			else if (arr[i] == a && arr[i + 1] == b) {
				is_matched = true;
				break;
			}
			else if (arr[i] == a || arr[i] == b) {
				winner.push_back(arr[i]);
			}
			else if (arr[i + 1] == a || arr[i + 1] == b) {
				winner.push_back(arr[i + 1]);
			}
			else {
				winner.push_back(arr[i]);
			}
		}

		match_round++;
		if (is_matched) break;
		arr = winner;
	}

	int result = -1;
	if (is_matched) {
		result = match_round;
	}

	cout << result << "\n";

	return 0;
}