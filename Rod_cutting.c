#include <stdio.h>
#include <limits.h> // For INT_MIN
// Function to find the maximum revenue from rod cutting
int rodCutting(int price[], int n)
{
    int dp[n + 1]; // dp[i] stores maximum revenue for rod length i
    dp[0] = 0;     // Base case: length 0 has revenue 0
    // Compute maximum revenue for each length i
    for (int i = 1; i <= n; i++)
    {
        int max_val = INT_MIN; // Initialize with a very small value
        // Try cutting the rod at different positions
        for (int j = 0; j < i; j++)
        {
            int current_val = price[j] + dp[i - j - 1];
            if (current_val > max_val)
            {
                max_val = current_val; // Update max revenue
            }
        }
        dp[i] = max_val; // Store result for length i
    }
    return dp[n]; // Return maximum revenue for full rod length
}
int main()
{
    // Price list for rod lengths
    int price[] = {1, 5, 8, 9, 10, 15, 15, 18};
    int n = sizeof(price) / sizeof(price[0]); // Total rod length
    printf("Maximum Obtainable Revenue: %d\n", rodCutting(price, n));
    return 0;
}