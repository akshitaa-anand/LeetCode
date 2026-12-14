
#include <stdbool.h>
#include <limits.h>

bool isPalindrome(int x)
{
    if (x < 0) return false;

    int original = x;
    int rev = 0;

    while (x > 0)
    {
        int i = x % 10;

        if (rev > (INT_MAX - i) / 10)
            return false;

        rev = rev * 10 + i;
        x = x / 10;
    }

    return rev == original;
}
