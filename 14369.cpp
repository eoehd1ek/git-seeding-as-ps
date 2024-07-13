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


	int tc;
	cin >> tc;
	for (int cutc = 1; cutc <= tc; ++cutc) {
		string s;
		cin >> s;
		vector<int> arr(129);
		for (char c : s) {
			arr[c] += 1;
		}

		string result;
		// Z의 개수 == '0'의 개수
		int zero_amount = arr['Z'];
		arr['Z'] -= zero_amount;
		arr['E'] -= zero_amount;
		arr['R'] -= zero_amount;
		arr['O'] -= zero_amount;
		result += string(zero_amount, '0');

		// U의 개수 == '4'의 개수
		int four_amount = arr['U'];
		arr['F'] -= four_amount;
		arr['O'] -= four_amount;
		arr['U'] -= four_amount;
		arr['R'] -= four_amount;
		result += string(four_amount, '4');

		// X의 개수 == '6'의 개수
		int six_amount = arr['X'];
		arr['S'] -= six_amount;
		arr['I'] -= six_amount;
		arr['X'] -= six_amount;
		result += string(six_amount, '6');

		// G의 개수 == '8'의 개수
		int eight_amount = arr['G'];
		arr['E'] -= eight_amount;
		arr['I'] -= eight_amount;
		arr['G'] -= eight_amount;
		arr['H'] -= eight_amount;
		arr['T'] -= eight_amount;
		result += string(eight_amount, '8');

		// W의 개수 == '2'의 개수
		int two_amount = arr['W'];
		arr['T'] -= two_amount;
		arr['W'] -= two_amount;
		arr['O'] -= two_amount;
		result += string(two_amount, '2');

		// T의 개수 == '3'의 개수
		int three_amount = arr['T'];
		arr['T'] -= three_amount;
		arr['H'] -= three_amount;
		arr['R'] -= three_amount;
		arr['E'] -= three_amount * 2;
		result += string(three_amount, '3');

		// O의 개수 == '1'의 개수
		int one_amount = arr['O'];
		arr['O'] -= one_amount;
		arr['N'] -= one_amount;
		arr['E'] -= one_amount;
		result += string(one_amount, '1');

		// F의 개수 == '5'의 개수
		int five_amount = arr['F'];
		arr['F'] -= five_amount;
		arr['I'] -= five_amount;
		arr['V'] -= five_amount;
		arr['E'] -= five_amount;
		result += string(five_amount, '5');

		// S의 개수 == '7'의 개수
		int seven_amount = arr['S'];
		arr['S'] -= seven_amount;
		arr['E'] -= seven_amount * 2;
		arr['V'] -= seven_amount;
		arr['N'] -= seven_amount;
		result += string(seven_amount, '7');

		// N의 개수 == '9'의 개수
		int nine_amount = arr['N'] / 2;
		arr['N'] -= nine_amount * 2;
		arr['I'] -= nine_amount;
		arr['E'] -= nine_amount;
		result += string(nine_amount, '9');

		sort(result.begin(), result.end());
		cout << "Case #" << cutc << ": " << result << "\n";
	}

	return 0;
}