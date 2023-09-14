#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


void rotate(vector<string>& arr) {
	int n = arr.size();
	int back = arr[0].size() - 1;
	for (int i = 0; i < n / 2; i++) {
		for (int j = 0; j < (n - 1) - (2 * i); j++) {
			swap(arr[i][i + j], arr[i + j][back - i]);			// {0,0} {0,1}
			swap(arr[i][i + j], arr[back - i][back - i - j]);	// {0,0} {1,1}
			swap(arr[i][i + j], arr[back - i - j][i]);			// {0,0} {1,0}
		}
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


	vector<vector<string>> die(7);
	die[1] = {
	":::",
	":o:",
	":::"
	};
	die[2] = {
	"o::",
	":::",
	"::o"
	};
	die[3] = {
	"o::",
	":o:",
	"::o"
	};
	die[4] = {
	"o:o",
	":::",
	"o:o"
	};
	die[5] = {
	"o:o",
	":o:",
	"o:o"
	};
	die[6] = {
	"ooo",
	":::",
	"ooo"
	};

	const int n = 3;
	vector<string> arr(n);
	for (int i = 0; i < n; ++i) {
		cin >> arr[i];
	}

	string result = "unknown";
	for (int i = 0; i < 4; ++i) {
		rotate(arr);
		for (int j = 1; j <= 6; ++j) {
			if (arr == die[j]) {
				result = to_string(j);
				break;
			}
		}
	}
	cout << result << "\n";

	return 0;
}