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


	while (true) {
		string lib_name;
		int font_width;
		cin >> lib_name >> font_width;
		if (lib_name == "#" && font_width == 0) break;

		cout << lib_name << " Library" << "\n";

		int f;
		cin >> f;
		for (int book_index = 1; book_index <= f; ++book_index) {
			int width;
			string label;
			cin >> width >> label;
			int text_width = label.size() * font_width + 2;
			cout << "Book " << book_index << " ";
			if (width >= text_width) {
				cout << "horizontal";
			}
			else {
				cout << "vertical";
			}
			cout << "\n";
		}
	}

	return 0;
}