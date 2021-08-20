#include <iostream>

using namespace std;

int main() {
    int arr[100001];
    int n;
    cin >> n;
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    
    int sum = arr[0];
    int ans = arr[0];
    
    for (int i = 1; i < n; i++) {
        sum = max(sum + arr[i], arr[i]);
        ans = max(ans, sum);
    }
    
    cout << ans;
    
    return 0;
}