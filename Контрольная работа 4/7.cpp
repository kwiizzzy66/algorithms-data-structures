
#include <iostream>
#include <vector>
using namespace std;

bool canPartition(vector<int> a) {
    int sum = 0;

    for (int x : a)
        sum += x;

    if (sum % 2 != 0)
        return false;

    int target = sum / 2;

    vector<bool> dp(target + 1, false);
    dp[0] = true;

    for (int x : a) {
        for (int j = target; j >= x; j--) {
            dp[j] = dp[j] || dp[j - x];
        }
    }

    return dp[target];
}

int main() {
    vector<int> a = {1, 5, 11, 5};

    if (canPartition(a))
        cout << "Можно разделить";
    else
        cout << "Нельзя разделить";

    return 0;
}
