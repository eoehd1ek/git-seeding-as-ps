#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;

const ll INF = 987'654'321;

bool compare(int a, int b) {
    if(isupper(a)) a+= 300;
    else if (isdigit(a)) a+= 500;
    if(isupper(b)) b+= 300;
    else if (isdigit(b)) b+= 500;
    return a < b; 
}

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);	
    freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);

	
    while(true) {
        string s;
        getline(cin , s);
        if(s == "#") break;
        sort(s.begin(), s.end(), compare);
        cout << s << "\n";
    }
    
    return 0;
}
