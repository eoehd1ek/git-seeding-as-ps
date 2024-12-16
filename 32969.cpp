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


	map<string, string> result;
	result["social"] = "digital humanities";
	result["history"] = "digital humanities";
	result["language"] = "digital humanities";
	result["literacy"] = "digital humanities";

	result["bigdata"] = "public bigdata";
	result["public"] = "public bigdata";
	result["society"] = "public bigdata";

	string s;
	cin >> s;
	for (const auto& p : result) {
		if (s.find(p.first) != s.npos) {
			cout << p.second << "\n";
			return 0;
		}
	}

	return 0;
}