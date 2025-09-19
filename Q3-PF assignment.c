#include <stdio.h>

int main() {
    int age;
    char eyesight_test, written_test, driving_test, medical_certificate;

    printf("Enter your age: ");
    scanf("%d", &age);

    if (age < 18) {
        printf("You are not eligible for a license.\n");
    } else {
        printf("Did you pass the eyesight test? (P/F): ");
        scanf(" %c", &eyesight_test);

        if (eyesight_test == 'F') {
            printf("You prescription for glasses.\n");
        } else {
            printf("Did you pass the written test? (P/F): ");
            scanf(" %c", &written_test);

            if (written_test == 'F') {
                printf("You need to retake the written test.\n");
            } else {
                printf("Did you pass the driving test? (P/F): ");
                scanf(" %c", &driving_test);

                if (driving_test == 'F') {
                    printf("You are not eligible for a license.\n");
                } else {
                    if (age > 60) {
                        printf("Do you have a medical certificate? (Y/N): ");
                        scanf(" %c", &medical_certificate);

                        if (medical_certificate == 'Y')
                            printf("You are eligible for the license.\n");
                        else
                            printf("You are not eligible for the license.\n");
                    } else {
                        printf("You are eligible for the license.\n");
                    }
                }
            }
        }
    }
    return 0;
}
