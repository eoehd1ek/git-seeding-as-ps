#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


string get_ans(int n){
	if(n == 1){
		return "Yakk";
	}
	else if(n == 2){
		return "Doh";
	}
	else if(n == 3){
		return "Seh";
	}
	else if(n == 4){
		return "Ghar";
	}
	else if(n == 5){
		return "Bang";
	}
	else if(n == 6) {
		return "Sheesh";
	}
}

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
	for(int current_tc= 1; current_tc <= tc; ++current_tc){
		int a,b;
		cin >> a>>b;
		
		cout << "Case " << current_tc << ": ";
		// 같은 수 
		if(a == b) {
			if(a == 1) {
				cout << "Habb Yakk";
			}
			else if(a == 2){
				cout << "Dobara";
			}
			else if(a == 3) {
				cout << "Dousa";
			}
			else if( a== 4){
				cout << "Dorgy";
			}
			else if(a == 5){
				cout << "Dabash";
			}
			else if(a == 6){
				cout << "Dosh";
			}	
		}
		else {
			if(a < b) swap(a, b);
			
			if(a == 6 && b == 5) {
				cout << "Sheesh Beesh";
			}
			else {	
				cout << get_ans(a) << " " << get_ans(b);
			}
		}
		cout << "\n";
	}

	return 0;
}