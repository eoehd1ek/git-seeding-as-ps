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
	cin.ignore();
	while (tc-- > 0) {
		string s;
		getline(cin, s);
		vector<string> arr;
		stringstream ss(s);
		string token;
		while (getline(ss, token, ' ')) {
			arr.push_back(token);
		}

		set<string> other_sound;
		while (true) {
			string o;
			getline(cin, o);
			if (o == "what does the fox say?") break;

			stringstream ss(o);
			string token;
			getline(ss, token, ' ');
			getline(ss, token, ' ');
			getline(ss, token, ' ');
			other_sound.insert(token);
		}

		for (const string& sound : arr) {
			if (other_sound.find(sound) == other_sound.end()) {
				cout << sound << " ";
			}
		}
		cout << "\n";
	}

	return 0;
}