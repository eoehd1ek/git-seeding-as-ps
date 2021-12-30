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

	ll result = 0;
	stack<pair<int, int>> st;
	for (int i = 0; i < n; i++) {
		int height;
		cin >> height;

		int cnt = 1;

		// 이전 값( st.top() )이 현재 값 보다 작거나 같은 경우
		// 현재 값 기준으로 작은 값들 모두 제거하는 과정.
		while (!st.empty() && st.top().first <= height) {
			result += st.top().second;
			if (st.top().first == height) {
				cnt += st.top().second;
			}
			st.pop();
		}

		// 이전 값과 현재 값 쌍 더하기
		if (!st.empty()) {
			result++;
		}

		st.push({ height, cnt });
	}

	cout << result;

	return 0;
}