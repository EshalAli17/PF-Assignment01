#include <stdio.h>

int main() {
    int c1, c2, c3, c4, c5;

    printf("Enter 5 cards values 1 till 13:\n");
    scanf("%d %d %d %d %d", &c1, &c2, &c3, &c4, &c5);

    int count1 = 0, count2 = 0;

    if (c1 == c2) count1++;
    if (c1 == c3) count1++;
    if (c1 == c4) count1++;
    if (c1 == c5) count1++;

    if (count1 == 2 || count1 == 3 || count1 == 4) {
       
        if (c2 != c1) {
            if (c2 == c3) count2++;
            if (c2 == c4) count2++;
            if (c2 == c5) count2++;
        } else if (c3 != c1) {
            if (c3 == c4) count2++;
            if (c3 == c5) count2++;
        } else if (c4 != c1) {
            if (c4 == c5) count2++;
        }

        if ((count1 == 2 && count2 == 1) || (count1 == 3 && count2 == 2))
            printf("It is a Full House.\n");
        else
            printf("It is not a Full House.\n");
    } else {
        printf("It is not a Full House.\n");
    }

    return 0;
}
