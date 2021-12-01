#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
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


	vector<vector<string>> album(2020);

	album[1967] = { "DavidBowie"};
	album[1969] = { "SpaceOddity" };
	album[1970] = { "TheManWhoSoldTheWorld" };
	album[1971] = { "HunkyDory" };
	album[1972] = { "TheRiseAndFallOfZiggyStardustAndTheSpidersFromMars" };
	album[1973] = { "AladdinSane", "PinUps" };
	album[1974] = { "DiamondDogs" };
	album[1975] = { "YoungAmericans" };
	album[1976] = { "StationToStation" };
	album[1977] = { "Low", "Heroes" };
	album[1979] = { "Lodger" };
	album[1980] = { "ScaryMonstersAndSuperCreeps" };
	album[1983] = { "LetsDance" };
	album[1984] = { "Tonight" };
	album[1987] = { "NeverLetMeDown" };
	album[1993] = { "BlackTieWhiteNoise" };
	album[1995] = { "1.Outside" };
	album[1997] = { "Earthling" };
	album[1999] = { "Hours" };
	album[2002] = { "Heathen" };
	album[2003] = { "Reality" };
	album[2013] = { "TheNextDay" };
	album[2016] = { "BlackStar" };

	int n;
	cin >> n;

	for (int i = 0; i < n; i++) {
		int s, e;
		cin >> s >> e;

		int result_count = 0;
		string result;
		for (; s <= e; s++) {
			for (string album_name : album[s]) {
				result_count++;
				result += to_string(s) + " " + album_name + "\n";
			}
		}
		cout << result_count << "\n" << result;
	}

	return 0;
}