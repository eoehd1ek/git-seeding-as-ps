#define	_CRT_SECURE_NO_WARNINGS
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


	while (true) {
		string s;
		cin >> s;
		if (s == "TTYL") {
			cout << "talk to you later" << "\n";
			break;
		}

		if (s == "CU") {
			cout << "see you";
		}
		else if (s == ":-)") {
			cout << "I’m happy";
		}
		else if (s == ":-(") {
			cout << "I’m unhappy";
		}
		else if (s == ";-)") {
			cout << "wink";
		}
		else if (s == ":-P") {
			cout << "stick out my tongue";
		}
		else if (s == "(~.~)") {
			cout << "sleepy";
		}
		else if (s == "TA") {
			cout << "totally awesome";
		}
		else if (s == "CCC") {
			cout << "Canadian Computing Competition";
		}
		else if (s == "CUZ") {
			cout << "because";
		}
		else if (s == "TY") {
			cout << "thank-you";
		}
		else if (s == "YW") {
			cout << "you’re welcome";
		}
		else {
			cout << s;
		}

		cout << "\n";
	}
	return 0;
}