#include <bits/stdc++.h>
using namespace std;
 
const int N = 5005;
 
int a[N];
int dp[N][N];
 
void run() {
    int n;
    cin >> n;
 
    for (int i = 0; i < n; i++) {
        cin >> a[i];
        dp[0][i] = a[i];
    }
 
    // Calculate XOR values
    for (int i = 1; i < n; i++) {
        for (int j = 0; j < n - i; j++) {
            dp[i][j] = dp[i - 1][j] ^ dp[i - 1][j + 1];
        }
    }
 
    // Calculate maximum values
    for (int i = 1; i < n; i++) {
        for (int j = 0; j < n - i; j++) {
            dp[i][j] = max({
                dp[i][j],
                dp[i - 1][j],
                dp[i - 1][j + 1]
            });
        }
    }
 
    int q;
    cin >> q;
 
    while (q--) {
        int l, r;
        cin >> l >> r;
 
        l--;
        int len = r - l - 1;
 
        cout << dp[len][l] << '
';
    }
}
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    run();
 
    return 0;
}