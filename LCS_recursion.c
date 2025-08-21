#include <stdio.h>
#include <string.h>
// Function to find the maximum of two numbers
int max(int a, int b)
{
    return (a > b) ? a : b;
}
// Recursive function to find LCS length
int LCS(char *X, char *Y, int m, int n)
{
    // Base case: If one string is empty
    if (m == 0 || n == 0)
        return 0;
    // If last characters match
    if (X[m - 1] == Y[n - 1])
        return 1 + LCS(X, Y, m - 1, n - 1);
    // If last characters don't match
    else
        return max(LCS(X, Y, m - 1, n), LCS(X, Y, m, n - 1));
}
int main()
{
    char X[100], Y[100];
    // Taking input strings
    printf("Enter first string: ");
    scanf("%s", X);
    printf("Enter second string: ");
    scanf("%s", Y);
    int m = strlen(X);
    int n = strlen(Y);
    // Calling LCS function and displaying result
    printf("Length of Longest Common Subsequence: %d\n", LCS(X, Y, m, n));
    return 0;
}