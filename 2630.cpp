#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


int arr[129][129];
int result[2];

void partition(int start_i, int start_j, int size) {
    if (size == 1) {
        result[arr[start_i][start_j]]++;
        return;
    }

    int current_color = arr[start_i][start_j];
    bool is_stable = true;
    for (int i = start_i; i < start_i + size; i++)  // 검사
    {
        for (int j = start_j; j < start_j+size; j++) {
            if(current_color != arr[i][j]) {
                is_stable = false;
                break;
            }
        }
    }

    if(is_stable) {
        result[current_color]++;
    }
    else {
        int half = size / 2;
        partition(start_i, start_j, half);
        partition(start_i + half, start_j, half);
        partition(start_i, start_j + half, half);
        partition(start_i+half, start_j+half, half);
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


    int n;
    cin >> n;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cin >> arr[i][j];
        }
    }

    partition(0, 0, n);
    cout << result[0] << "\n" << result[1] << "\n";

    return 0;
}
