#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll INF = 987'654'321;


ll result = 0;
vector<int> original;

void dfs(vector<int> arr, ll sum) {
	if (arr.size() == 2) {
		result = max(result, sum);
		return;
	}

	for (int i = 1; i < arr.size() - 1; i++) {
		vector<int> param_arr(arr.size() - 1);
		ll param_sum = sum;
		
		int index = 0;
		int k = 0;
		while (k < arr.size()) {
			if (k == i) {
				param_sum += (ll)arr[k - 1] * arr[k + 1];
				k++;
				continue;
			}
			param_arr[index++] = arr[k++];
		}
		dfs(param_arr, param_sum);
	}
}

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
	original = vector<int>(n);
	for (int i = 0; i < n; i++) {
		cin >> original[i];
	}

	dfs(original, 0);

	cout << result;

	return 0;
}