#define	_CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


//kks227님 출처 
//bigInteger 덧셈 구현 
string add(string& s1, string& s2) {
	string result(max(s1.size(), s2.size()), '0');
	bool carry = false;
	for (int i = 0; i < result.size(); i++) {
		int temp = carry; carry = false;
		if (i < s1.size())
			temp += s1[s1.size() - i - 1] - '0';
		if (i < s2.size())
			temp += s2[s2.size() - i - 1] - '0';
		if (temp >= 10) {
			carry = true; temp -= 10;
		}
		result[result.size() - i - 1] = temp + '0';
	}
	if (carry) result.insert(result.begin(), '1');
	return result;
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

	string a = "1";
	string b = "1";
	string result = "1";
	for (int i = 3; i <= n; i++) {
		result = add(a, b);
		a = b;
		b = result;
	}

	cout << result << "\n";

	return 0;
}