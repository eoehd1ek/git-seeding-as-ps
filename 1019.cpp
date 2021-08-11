#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
using namespace std;


void add(int num, int point, vector<ll>& arr) {
	while (num > 0) {
		arr[num % 10] += point;
		num /= 10;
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

	
	int start = 1;
	int point = 1;
	int end;
	cin >> end;
	vector<ll> arr(10);

	while (start <= end) {
		while (start % 10 != 0 && start <= end) {
			add(start, point, arr);
			start++;
		}

		if (start > end) {
			break;
		}

		while (end % 10 != 9 && start <= end) {
			add(end, point, arr);
			end--;
		}

		start /= 10;
		end /= 10;

		for (int i = 0; i < 10; i++) {
			arr[i] += ((ll)end - start + 1) * point;
		}

		point *= 10;
	}

	for (int i = 0; i < 10; i++) {
		cout << arr[i] << " ";
	}
	cout << "\n";
	
	return 0;
}