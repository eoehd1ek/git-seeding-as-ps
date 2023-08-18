#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


int gcd(int a, int b) {
	return b ? gcd(b, a % b) : a;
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
	set<pair<int, int>> position_set;
	for (int i = 0; i < n; ++i) {
		int a, b;
		cin >> a >> b;
		position_set.insert({ a,b });
	}

	int result = 0;
	// {-1, 0}, {1, 0}, {0, -1}, {0, 1}
	vector<bool> zero_line(4, true);
	for (const auto& p : position_set) {
		int a = p.first;
		int b = p.second;

		if (a == 0 || b == 0) {
			if (a < 0) {
				result += zero_line[0];
				zero_line[0] = false;
			}
			else if (a > 0) {
				result += zero_line[1];
				zero_line[1] = false;
			}
			else if (b < 0) {
				result += zero_line[2];
				zero_line[2] = false;
			}
			else if (b > 0) {
				result += zero_line[3];
				zero_line[3] = false;
			}
		}
		else {
			int g = gcd(abs(a), abs(b));
			int a_minus = a / g;
			int b_minus = b / g;
			bool is_able = true;
			a -= a_minus;
			b -= b_minus;
			while (a != 0 && b != 0) {
				if (position_set.find({ a, b }) != position_set.end()) {
					is_able = false;
					break;
				}
				a -= a_minus;
				b -= b_minus;
			}
			result += is_able;
		}
	}
	cout << result << "\n";

	return 0;
}