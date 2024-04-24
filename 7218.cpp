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


	vector<pair<string, int>> arr(12);
	arr[0] = { "I",1 };
	arr[1] = { "II",2 };
	arr[2] = { "III",3 };
	arr[3] = { "IV",4 };
	arr[4] = { "V",5 };
	arr[5] = { "VI",6 };
	arr[6] = { "VII",7 };
	arr[7] = { "VIII",8 };
	arr[8] = { "IX",9 };
	arr[9] = { "X",10 };
	arr[10] = { "XI",11 };
	arr[11] = { "XII",12 };

	vector<bool> is_find(13);
	int n;
	cin >> n;
	string s;
	cin >> s;
	for (int i = 0; i < arr.size(); ++i) {
		if (s.find(arr[i].first) != s.npos) {
			is_find[arr[i].second] = true;
		}
	}

	for (int i = 1; i <= 12; ++i) {
		if (!is_find[i]) continue;
		cout << i << " ";
	}
	cout << "\n";

	return 0;
}