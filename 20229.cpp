#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll INF = 987'654'321;


struct Node {
	int a, b, c;
};

int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);


	int n, k, l;
	cin >> n >> k >> l;

	vector<Node> arr;
	vector<int> tmp(3);
	int result = 0;
	for (int i = 0; i < n; i++) {
		bool able_personal = true;
		int sum = 0;
		for (int j = 0; j < 3; j++) {
			cin >> tmp[j];
			sum += tmp[j];
			if (l > tmp[j]) able_personal = false;
		}

		if (able_personal) {
			if (sum >= k) {
				arr.push_back(Node({ tmp[0], tmp[1], tmp[2] }));
				result++;
			}
		}
	}

	cout << result << "\n";
	for (int i = 0; i < arr.size(); i++) {
		cout << arr[i].a << " " << arr[i].b << " " << arr[i].c << " ";
	}

	return 0;
}