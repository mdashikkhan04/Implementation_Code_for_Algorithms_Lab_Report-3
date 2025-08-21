#include <stdio.h>
// Function to find the maximum of two integers
int max(int a, int b)
{
    return (a > b) ? a : b;
}
// Function to solve 0/1 Knapsack problem using Dynamic Programming
int knapSack(int W, int wt[], int val[], int n)
{
    int K[n + 1][W + 1]; // DP table
    // Build table K[][] in bottom-up manner
    for (int i = 0; i <= n; i++)
    {
        for (int w = 0; w <= W; w++)
        {
            if (i == 0 || w == 0)
                K[i][w] = 0; // Base case: no items or zero capacity
            else if (wt[i - 1] <= w)
                // Take maximum of including or excluding the item
                K[i][w] = max(val[i - 1] + K[i - 1][w - wt[i - 1]],
                              K[i - 1][w]);
            else
                // Item too heavy, exclude it
                K[i][w] = K[i - 1][w];
        }
    }
    return K[n][W]; // Maximum profit
}
int main()
{
    int n, W;
    printf("Enter number of items: ");
    scanf("%d", &n);
    int val[n], wt[n];
    printf("Enter values of items:\n");
    for (int i = 0; i < n; i++)
        scanf("%d", &val[i]);
    printf("Enter weights of items:\n");
    for (int i = 0; i < n; i++)
        scanf("%d", &wt[i]);
    printf("Enter knapsack capacity: ");
    scanf("%d", &W);
    int maxProfit = knapSack(W, wt, val, n);
    printf("\nMaximum Profit = %d\n", maxProfit);
    return 0;
}