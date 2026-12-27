#include <stdio.h>

int main()
{
    long long n, temp, digit;
    long long sum = 0, reverse = 0;
    int count = 0;

    printf("Enter a number: ");
    scanf("%lld", &n);

    temp = n;

    if (temp < 0)
        temp = -temp;

    if (temp == 0)
        count = 1;

    while (temp > 0)
    {
        digit = temp % 10;

        sum = sum + digit;
        reverse = reverse * 10 + digit;
        count++;

        temp = temp / 10;
    }

    if (n < 0)
        reverse = -reverse;

    printf("Original Number = %lld\n", n);
    printf("Sum of Digits = %lld\n", sum);
    printf("Reversed Number = %lld\n", reverse);
    printf("Digit Count = %d\n", count);

    return 0;
}
