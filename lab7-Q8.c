#include <stdio.h>

int main() {
    char str[100];

    printf("Enter characters (alphabets will not be stored): ");
    scanf("%[^A-Za-z]", str);

    printf("You entered: %s", str);

    return 0;
}
