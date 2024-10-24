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


	/*
	string s("0123456789");
	vector<string> result;
	while (true) {
		int a = stoi(s.substr(0, 5));
		int b = stoi(s.substr(5, 5));

		if (a / b == 9 && a % b == 0) {
			result.push_back(s);
		}

		if (!next_permutation(s.begin(), s.end())) break;
	}
	for (const string i : result) {
		cout << i << " ";
	}
	*/
	vector<string> result{
		"5742906381",
		"5823906471",
		"7524908361",
		"9574210638",
		"9582310647",
		"9752410836"
	};

	int n;
	cin >> n;
	cout << result[n - 1].substr(0, 5) << " " << result[n - 1].substr(5, 5) << "\n";

	return 0;
}