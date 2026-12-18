
#include <bits/stdc++.h>
using namespace std;

int tsp(vector<vector<int>> &cost, int n) {
    const int INF = 1e9;
    int totalMasks = 1 << n;

    vector<vector<int>> dp(
        totalMasks, vector<int>(n, INF)
    );

    dp[1][0] = 0;

    for (int mask = 1; mask < totalMasks; mask++) {
        for (int u = 0; u < n; u++) {

            if (!(mask & (1 << u)) || dp[mask][u] == INF)
                continue;

            for (int v = 0; v < n; v++) {
                if (!(mask & (1 << v))) {

                    int newMask = mask | (1 << v);

                    dp[newMask][v] = min(
                        dp[newMask][v],
                        dp[mask][u] + cost[u][v]
                    );
                }
            }
        }
    }

    int answer = INF;
    int fullMask = totalMasks - 1;

    for (int u = 1; u < n; u++) {
        answer = min(
            answer,
            dp[fullMask][u] + cost[u][0]
        );
    }

    return answer;
}

int main() {
    cout << "----- TRAVELLING SALESPERSON -----\n";
    cout << "Name: Saloni Patel\n";

    int n;

    cout << "Enter number of cities: ";
    cin >> n;

    if (n < 2 || n > 20) {
        cout << "Enter number of cities between 2 and 20.\n";
        return 0;
    }

    vector<vector<int>> cost(n, vector<int>(n));

    cout << "Enter cost matrix:\n";

    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            cin >> cost[i][j];

    cout << "Minimum tour cost: " << tsp(cost, n) << "\n";

    return 0;
}
