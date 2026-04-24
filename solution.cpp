
#include <iostream>
#include <vector>
#include <iomanip>
#include <algorithm>

using namespace std;

int main() {
    int n, m;
    cin >> n >> m;
    
    // target remaining apples
    int target = n - m;
    
    // dp[i] = expected days to reach target from i apples
    vector<double> dp(n + 1, 0.0);
    
    // Base case: already at target
    dp[target] = 0.0;
    
    // Calculate dp values from target+1 to n
    for (int k = target + 1; k <= n; k++) {
        double sum = 0.0;
        // Sum of expected values from all possible next states
        for (int i = 1; i <= k; i++) {
            int next_state = k - i;
            if (next_state >= target) {
                sum += dp[next_state];
            } else {
                // If we go below target, we've already eaten m+ apples
                // but we stop exactly at target, so this shouldn't happen
                sum += dp[target];
            }
        }
        dp[k] = 1.0 + sum / k;
    }
    
    cout << fixed << setprecision(2) << dp[n] << endl;
    
    return 0;
}
