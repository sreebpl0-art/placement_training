 
#include <stdio.h>

int main()
{
    int n;
    char target;

    // Get the number of letters
    printf("Enter the number of letters: ");
    scanf("%d", &n);

    char letters[n];

    // Get letters from the user
    printf("Enter the letters in sorted order: ");
    for (int i = 0; i < n; i++)
    {
        scanf(" %c", &letters[i]);
    }

    // Get the target character
    printf("Enter the target character: ");
    scanf(" %c", &target);

    // Find the smallest letter greater than target
    for (int i = 0; i < n; i++)
    {
        if (letters[i] > target)
        {
            printf("Output: %c\n", letters[i]);
            return 0;
        }
    }

    // If no greater letter is found, return the first letter
    printf("Output: %c\n", letters[0]);

    return 0;
}
