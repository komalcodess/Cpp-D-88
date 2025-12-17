#include <stdio.h>
#include <math.h>

int palindrome(int n, int temp) {
    if (n == 0)
        return temp;
    temp=(temp*10)+(n%10);
    return palindrome(n / 10, temp);
}

int main() {
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);

    if (palindrome(n, 0) == n)
        printf("Palindrome number");
    else
        printf("Not a palindrome");
    return 0;
}
