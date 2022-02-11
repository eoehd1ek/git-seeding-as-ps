#define	_CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


const int n = 4;
vector<int> cross(n * 2);

int get_clock_num(int num) {
	for (int i = 3; i >= 0; i--) {
		int frag = num % 10;
		num /= 10;
		// 0 이 있다면 시계 숫자가 아님
		if (frag == 0) return -1;
		cross[i] = frag;
		cross[i + n] = frag;
	}

	vector<int> cases;
	for (int i = 0; i < n; i++) {
		int append = 0;
		for (int j = 0; j < n; j++) {
			append *= 10;
			append += cross[i + j];
		}
		cases.push_back(append);
	}

	int min_value = *min_element(cases.begin(), cases.end());
	return min_value;
}

int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);


	vector<int> clock_num;
	for (int i = 1111; i < 10000; i++) {
		int num = get_clock_num(i);
		if (num == -1) continue;

		if (!binary_search(clock_num.begin(), clock_num.end(), num)) {
			clock_num.push_back(num);
			sort(clock_num.begin(), clock_num.end());
		}
	}

	int input = 0;
	for (int i = 0; i < n; i++) {
		int tmp;
		cin >> tmp;

		input *= 10;
		input += tmp;
	}

	int input_num = get_clock_num(input);
	int result = lower_bound(clock_num.begin(), clock_num.end(), input_num) - clock_num.begin() + 1;

	cout << result;

	return 0;
}