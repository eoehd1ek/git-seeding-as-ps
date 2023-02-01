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


	vector<char> arr(128);
	for (int i = 0; i < arr.size(); i++) {
		arr[i] = i;
	}

	arr['y'] = 'a';
	arr['Y'] = 'A';
	arr['a'] = 'e';
	arr['A'] = 'E';
	arr['e'] = 'i';
	arr['E'] = 'I';
	arr['i'] = 'o';
	arr['I'] = 'O';
	arr['o'] = 'u';
	arr['O'] = 'U';
	arr['u'] = 'y';
	arr['U'] = 'Y';

	int tc;
	cin >> tc;
	cin.ignore();
	for (int current_tc = 1; current_tc <= tc; current_tc++) {
		string s;
		getline(cin, s);

		string result;
		for (char c : s) {
			result += arr[c];
		}
		cout << result << "\n";
	}

	return 0;
}