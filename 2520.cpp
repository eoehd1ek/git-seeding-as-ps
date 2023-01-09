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


	int tc;
	cin >> tc;

	while (tc-- > 0) {
		double dndb, rPfks, tjfxkd, thrma, alfrkfn;
		cin >> dndb >> rPfks >> tjfxkd >> thrma >> alfrkfn;
		int dough = 16 * min({ dndb / 8, rPfks / 8, tjfxkd / 4, thrma / 1, alfrkfn / 9 });

		int qksksk, Ekfrl, chzhfflt, ghen;
		cin >> qksksk >> Ekfrl >> chzhfflt >> ghen;

		int result = 0;
		// 바나나 케이크
		if (qksksk > dough) {
			result += dough;
			qksksk -= dough;
			dough = 0;
		}
		else {
			result += qksksk;
			dough -= qksksk;
			qksksk = 0;
		}
		// 딸기 케이크
		int able_Ekfrl = Ekfrl / 30;
		if (able_Ekfrl > dough) {
			result += dough;
			able_Ekfrl -= dough;
			dough = 0;
		}
		else {
			result += able_Ekfrl;
			dough -= able_Ekfrl;
			able_Ekfrl = 0;
		}
		// 초콜릿 케이크
		int able_chzhfflt = chzhfflt / 25;
		if (able_chzhfflt > dough) {
			result += dough;
			able_chzhfflt -= dough;
			dough = 0;
		}
		else {
			result += able_chzhfflt;
			dough -= able_chzhfflt;
			able_chzhfflt = 0;
		}
		// 호두 케이크
		int able_ghen = ghen / 10;
		if (able_ghen > dough) {
			result += dough;
			able_ghen -= dough;
			dough = 0;
		}
		else {
			result += able_ghen;
			dough -= able_ghen;
			able_ghen = 0;
		}

		cout << result << "\n";
	}

	return 0;
}