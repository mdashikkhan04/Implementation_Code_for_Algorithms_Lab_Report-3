#include <stdio.h>
#include <string.h>
// Function to find the maximum of two integers
int max(int a, int b)
{
    return (a > b) ? a : b;
}
// Function to find LCS using Dynamic Programming
void LCS(char X[], char Y[])
{
    int m = strlen(X);
    int n = strlen(Y);
    int L[m + 1][n + 1];
    // Step 1: Fill the DP table
    for (int i = 0; i <= m; i++)
    {
        for (int j = 0; j <= n; j++)
        {
            if (i == 0 || j == 0)
                L[i][j] = 0; // Base case: LCS with empty string
            else if (X[i - 1] == Y[j - 1])
                L[i][j] = L[i - 1][j - 1] + 1; // Characters match
            else
                L[i][j] = max(L[i - 1][j], L[i][j - 1]); // Take max
        }
    }
    // Step 2: Length of LCS is L[m][n]
    int index = L[m][n];
    char lcs[index + 1];
    lcs[index] = '\0'; // Null terminate the LCS string
    // Step 3: Backtrack to find the LCS sequence
    int i = m, j = n;
    while (i > 0 && j > 0)
    {
        if (X[i - 1] == Y[j - 1])
        {
            lcs[index - 1] = X[i - 1]; // Include this character
            i--;
            j--;
            index--;
        }
        else if (L[i - 1][j] > L[i][j - 1])
            i--; // Move up
        else
            j--; // Move left
    }
    // Step 4: Print results
    printf("Length of LCS: %d\n", L[m][n]);
    printf("LCS: %s\n", lcs);
}
// Main function to test the LCS function
int main()
{
    char X[] = "ABCDGH";
    char Y[] = "AEDFHR";
    printf("String 1: %s\n", X);
    printf("String 2: %s\n", Y);
    LCS(X, Y);
    return 0;
}