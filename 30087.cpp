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

	map<string, string>mp;
	mp["Algorithm"] = "204";
	mp["DataAnalysis"] = "207";
	mp["ArtificialIntelligence"] = "302";
	mp["CyberSecurity"] = "B101";
	mp["Network"] = "303";
	mp["Startup"] = "501";
	mp["TestStrategy"] = "105";

	int tc;
	cin >> tc;
	while (tc-- > 0) {
		string s;
		cin >> s;
		cout << mp[s] << "\n";
	}

	return 0;
}