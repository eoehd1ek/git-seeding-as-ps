#define	_CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


vector<int> get_struction(const string& s) {
	vector<int> arr('Z' + 1);
	for (char c : s) {
		arr[c]++;
	}
	return arr;
}

int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);


	// 비슷한 단어의 조건
	// 1. 같은 구성인 경우
	// 2. 하나를 더하거나, 빼거나, 변경하여 같은 구성이 되는 경우

	int n;
	cin >> n;

	string target;
	cin >> target;
	vector<int> target_struction = get_struction(target);

	int result = 0;
	for (int i = 0; i < n - 1; i++) {
		string s;
		cin >> s;

		vector<int> s_struction = get_struction(s);

		int up = 0;
		int down = 0;
		for (int i = 'A'; i <= 'Z'; i++) {
			int diff = target_struction[i] - s_struction[i];
			if (diff < 0) {
				down += -diff;
			}
			else {
				up += diff;
			}
		}

		// 같은 구성
		if (up == 0 && down == 0) {
			result++;
		}
		// 하나를 더하기
		else if (up == 1 && down == 0) {
			result++;
		}
		// 하나를 빼기
		else if (up == 0 && down == 1) {
			result++;
		}
		// 하나를 변경
		else if (up == 1 && down == 1) {
			result++;
		}
	}

	cout << result << "\n";

	return 0;
}