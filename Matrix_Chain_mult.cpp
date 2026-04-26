#include <bits/stdc++.h>
using namespace std;

int mcm(int l, int r, vector<int>& arr, vector<vector<int>>& dp) {
    if (l >= r) return 0;

    if (dp[l][r] != -1) return dp[l][r];

    int minOps = 1e9;

    for (int k = l; k < r; k++) {
        int ops = arr[l - 1] * arr[k] * arr[r];

        ops += mcm(l, k, arr, dp) + mcm(k + 1, r, arr, dp);

        minOps = min(minOps, ops);
    }

    return dp[l][r] = minOps;
}

int main() {
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);

    int n;
    cin >> n;

    vector<int> arr(n);

    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    vector<vector<int>> dp(n, vector<int>(n, -1));

    cout << mcm(1, n - 1, arr, dp) << endl;

    return 0;
}
