#include <stdio.h>

int main() {
    int a[10], num, i, count = 0;

    printf("Enter 10 numbers: ");
    for (i = 0; i < 10; i++)
        scanf("%d", &a[i]);

    printf("Enter number you want to search: ");
    scanf("%d", &num);

    for (i = 0; i < 10; i++)
        if (a[i] == num)
            count++;

    if (count == 0)
        printf("Number not found\n");
    else
        printf("%d occurred %d times\n", num, count);

    return 0;
}
