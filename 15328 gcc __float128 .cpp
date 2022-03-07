#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll INF = 987'654'321;

__float128 custom_sqrt(__float128 n) {
	__float128 val = n / 2;
	__float128 temp = 0;

	// temp가 valu의 제곱이아닐 때 반복
	while (val != temp) {
		temp = val;
		val = (n / temp + temp) / 2;
	}
	return val;
}

struct Node {
	int x, y, z;
};

inline __float128 distance(const Node& a, const Node& b) {
	return custom_sqrt((a.x - b.x) * (a.x - b.x) + (a.y - b.y) * (a.y - b.y) + (a.z - b.z) * (a.z - b.z));
}

int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);

	Node start{ 0,0,0 };
	const int n = 4;

	int tc;
	cin >> tc;

	while (tc-- > 0) {
		int times;
		cin >> times;

		vector<Node> arr(n);
		for (int i = 0; i < n; i++) {
			cin >> arr[i].x >> arr[i].y >> arr[i].z;
		}

		__float128 result = distance(start, arr[0]);
		for (int i = 0; i < arr.size() - 1; i++) {
			result += distance(arr[i], arr[i + 1]);
		}

		if (result <= times) cout << "YES\n";
		else cout << "NO\n";
	}

	return 0;
}