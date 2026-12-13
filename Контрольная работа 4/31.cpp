
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int minPath(vector<vector<int>> a) {
    int n = a.size();
    int m = a[0].size();

    vector<vector<int>> dp(n, vector<int>(m, 1000000));

    if (a[0][0] == -1)
        return -1;

    dp[0][0] = 1;

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {

            if (a[i][j] == -1)
                continue;

            if (i > 0)
                dp[i][j] = min(dp[i][j], dp[i - 1][j] + 1);

            if (j > 0)
                dp[i][j] = min(dp[i][j], dp[i][j - 1] + 1);
        }
    }

    if (dp[n - 1][m - 1] == 1000000)
        return -1;

    return dp[n - 1][m - 1];
}

int main() {
    vector<vector<int>> a = {
        {0, 0, 0},
        {0, -1, 0},
        {0, 0, 0}
    };

    int result = minPath(a);

    if (result == -1)
        cout << "Путь не найден";
    else
        cout << "Минимальная стоимость пути: " << result;

    return 0;
}
