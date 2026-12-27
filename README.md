# Digit-Sum-Reverse-Digit-Count-Analyzer
c program to Digit Sum, Reverse&amp;Digit Count Analyzer
Digit Sum, Reverse & Digit Count Analyzer

1. Introduction

The Digit Sum, Reverse & Digit Count Analyzer is a simple C language project that performs different operations on a given integer.

This program accepts an integer from the user and calculates the sum of its digits, reverses the number, and counts the total number of digits.

This project uses basic C programming concepts such as variables, loops, conditional statements, arithmetic operators, and input/output functions.

2. Objectives

The main objectives of this project are:

- To calculate the sum of all digits in a given number.
- To reverse the given number.
- To count the total number of digits.
- To understand the working of loops and arithmetic operators in C.
- To improve logical thinking and programming skills.

3. Requirements

Software Requirements:

- C Compiler (GCC / Turbo C / Online C Compiler).
- Code Editor (VS Code or any C programming editor).

Programming Language:

- C Language.

4. Procedure

Follow these steps to execute the program:

1. Open a C programming editor or compiler.
2. Create a new C source file named "main.c".
3. Write the C program for Digit Sum, Reverse and Digit Count Analyzer.
4. Declare the required variables.
5. Get an integer input from the user.
6. Use the modulus operator ("% 10") to extract the last digit.
7. Calculate the sum of the digits.
8. Reverse the number using multiplication and addition.
9. Use a counter variable to count the digits.
10. Use a while loop to repeat the operations until all digits are processed.
11. Display the sum, reverse number, and digit count.
12. Compile and execute the program.

5. Algorithm

1. Start the program.
2. Declare the required variables.
3. Read an integer from the user.
4. Store the absolute value of the number in a temporary variable.
5. Initialize sum, reverse, and count to zero.
6. Repeat while the temporary number is greater than zero:
   - Extract the last digit using "% 10".
   - Add the digit to the sum.
   - Reverse the number using "reverse = reverse * 10 + digit".
   - Increment the digit count.
   - Remove the last digit using "/ 10".
7. If the input number is zero, set the digit count to one.
8. Display the original number, sum, reverse, and digit count.
9. Stop the program.

6. Source Code

#include <stdio.h>

int main()
{
    long long n, temp, digit;
    long long sum = 0, reverse = 0;
    int count = 0;

    printf("Enter an integer: ");
    scanf("%lld", &n);

    temp = (n < 0) ? -n : n;

    while (temp > 0)
    {
        digit = temp % 10;

        sum = sum + digit;
        reverse = reverse * 10 + digit;
        count++;

        temp = temp / 10;
    }

    if (n == 0)
    {
        count = 1;
    }

    printf("\nOriginal Number = %lld", n);
    printf("\nSum of Digits = %lld", sum);

    if (n < 0)
        reverse = -reverse;

    printf("\nReverse Number = %lld", reverse);
    printf("\nDigit Count = %d\n", count);

    return 0;
}

7. Sample Input

Enter an integer: 12345

8. Sample Output

Original Number = 12345
Sum of Digits = 15
Reverse Number = 54321
Digit Count = 5

9. Explanation of the Output

For the given input number 12345:

- Digit Sum: 1 + 2 + 3 + 4 + 5 = 15.
- Reverse Number: 12345 becomes 54321.
- Digit Count: The total number of digits is 5.

Therefore, the program displays the sum as 15, the reverse as 54321, and the digit count as 5.

10. Applications

- Helps in learning basic number operations.
- Useful for understanding loops and arithmetic operators.
- Improves problem-solving and logical thinking.
- Can be used as a basic mathematical number analysis program.
- Helps beginners understand digit extraction and number manipulation.

11. Conclusion

The Digit Sum, Reverse & Digit Count Analyzer project successfully performs three operations on an integer using the C programming language.

It calculates the sum of digits, reverses the given number, and counts the total number of digits.

Through this project, we learned how to use loops, variables, conditional statements, and arithmetic operators effectively.

This project helped us improve our understanding of basic C programming concepts and develop problem-solving skills.
