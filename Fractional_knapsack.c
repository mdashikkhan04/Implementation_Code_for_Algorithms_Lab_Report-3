#include <stdio.h>
// Structure to store item details
struct Item
{
    int value;
    int weight;
    float ratio; // value-to-weight ratio
};
// Function to sort items by ratio in descending order
void sortItems(struct Item items[], int n)
{
    for (int i = 0; i < n - 1; i++)
    {
        for (int j = i + 1; j < n; j++)
        {
            if (items[i].ratio < items[j].ratio)
            {
                struct Item temp = items[i];
                items[i] = items[j];
                items[j] = temp;
            }
        }
    }
}
// Function to solve Fractional Knapsack using Greedy Approach
float fractionalKnapsack(int W, struct Item items[], int n)
{
    sortItems(items, n); // Sort by ratio
    float profit = 0.0;
    for (int i = 0; i < n; i++)
    {
        if (items[i].weight <= W)
        {
            // Take full item
            profit += items[i].value;
            W -= items[i].weight;
        }
        else
        {
            // Take fractional part of item
            profit += items[i].ratio * W;
            break; // Knapsack is full
        }
    }
    return profit;
}
int main()
{
    int n, W;
    printf("Enter number of items: ");
    scanf("%d", &n);
    struct Item items[n];
    printf("Enter values of items:\n");
    for (int i = 0; i < n; i++)
        scanf("%d", &items[i].value);
    printf("Enter weights of items:\n");
    for (int i = 0; i < n; i++)
        scanf("%d", &items[i].weight);
    // Calculate value-to-weight ratio
    for (int i = 0; i < n; i++)
        items[i].ratio = (float)items[i].value / items[i].weight;
    printf("Enter knapsack capacity: ");
    scanf("%d", &W);
    float maxProfit = fractionalKnapsack(W, items, n);
    printf("\nMaximum Profit = %.2f\n", maxProfit);
    return 0;
}