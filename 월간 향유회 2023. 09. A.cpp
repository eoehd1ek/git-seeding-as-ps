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


	int n;
	cin >> n;
	vector<ll> arr(n);
	set<ll> st;
	for (int i = 0; i < n; ++i) {
		cin >> arr[i];
		st.insert(arr[i]);
	}

	set<ll> candidate;
	for (int i = 1; i < n; ++i) {
		candidate.insert(arr[i] - arr[0]);
	}

	vector<ll> result;
	for (ll candi : candidate) {
		bool is_able = true;
		for (int i = 0; i < n; ++i) {
			ll add = arr[i] + candi;
			ll sub = arr[i] - candi;
			if (st.find(add) == st.end() && st.find(sub) == st.end()) {
				is_able = false;
				break;
			}
		}
		if (is_able) {
			result.push_back(candi);
		}
	}

	sort(result.begin(), result.end());
	cout << result.size() << "\n";
	for (ll i : result) {
		cout << i << " ";
	}
	cout << "\n";

	return 0;
}