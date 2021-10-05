#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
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
	
	vector<int> dict(1'000'001);		// 등장 횟수를 저장할 map
	vector<int> arr(n);
	for (int i = 0; i < n; i++) {
		cin >> arr[i];
		dict[arr[i]] += 1;
	}

	vector<int> answer(n, -1);
	stack<int> st;	// index를 저장함
	for (int i = 0; i < n; i++) {
		while (!st.empty() && dict[arr[st.top()]] < dict[arr[i]]) {
			answer[st.top()] = arr[i];
			st.pop();
		}
		st.push(i);
	}

	for (int i = 0; i < n; i++) {
		cout << answer[i] << " ";
	}

	return 0;
}