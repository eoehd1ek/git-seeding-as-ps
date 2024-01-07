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



	vector<pair<int, int>> arr(129);
	arr['A'] = { 2,0 };
	arr['B'] = { 2,1 };
	arr['C'] = { 2,2 };
	arr['D'] = { 3,0 };
	arr['E'] = { 3,1 };
	arr['F'] = { 3,2 };
	arr['G'] = { 4,0 };
	arr['H'] = { 4,1 };
	arr['I'] = { 4,2 };
	arr['J'] = { 5,0 };
	arr['K'] = { 5,1 };
	arr['L'] = { 5,2 };
	arr['M'] = { 6,0 };
	arr['N'] = { 6,1 };
	arr['O'] = { 6,2 };
	arr['P'] = { 7,0 };
	arr['Q'] = { 7,1 };
	arr['R'] = { 7,2 };
	arr['S'] = { 7,3 };
	arr['T'] = { 8,0 };
	arr['U'] = { 8,1 };
	arr['V'] = { 8,2 };
	arr['W'] = { 9,0 };
	arr['X'] = { 9,1 };
	arr['Y'] = { 9,2 };
	arr['Z'] = { 9,3 };

	while (true) {
		string s;
		cin >> s;
		if (s == "#") break;

		string result;
		for (int index = 0; index < s.size(); ++index) {
			pair<int, int> current = arr[toupper(s[index])];
			if (current.first == 7 || current.first == 9) {
				current.second = ((current.second + 4) - (index + 1) % 4) % 4;
			}
			else {
				current.second = ((current.second + 3) - (index + 1) % 3) % 3;
			}
			for (int i = 'A'; i <= 'Z'; ++i) {
				if (arr[i] != current)  continue;
				if (islower(s[index])) {
					result += tolower(i);
				}
				else {
					result += i;
				}
				break;
			}
		}
		cout << result << "\n";
	}

	return 0;
}