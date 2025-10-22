#include <stdio.h>

int main() {
    int pass[10], fail[10];
    int p = 0, f = 0, marks, i;
    float avgP = 0, avgF = 0;

    printf("Enter marks (0–10), -1 to stop:\n");
    for (i = 0; i < 10; i++) {
        scanf("%d", &marks);
        if (marks == -1)
            break;
        if (marks >= 5 && marks <= 10) {
            pass[p++] = marks;
            avgP += marks;
        } else if (marks >= 0 && marks < 5) {
            fail[f++] = marks;
            avgF += marks;
        }
    }

    if (p > 0) avgP /= p;
    if (f > 0) avgF /= f;

    printf("\nPass marks: ");
    for (i = 0; i < p; i++)
        printf("%d ", pass[i]);

    printf("\nFail marks: ");
    for (i = 0; i < f; i++)
        printf("%d ", fail[i]);

    printf("\nAverage (Pass): %.2f", avgP);
    printf("\nAverage (Fail): %.2f\n", avgF);

    return 0;
}
