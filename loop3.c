#include <stdio.h>
#include <cs50.h>

int main(void)
{
    int n = get_int("Enter the value of n: ");

    
    for (int i = 1; i <= n; i++)
    {
        printf("%d\n", i);
    }
}
