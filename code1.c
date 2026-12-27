#include <stdio.h>
int main() {
    FILE *fptr1, *fptr2, *fptr3;
    char str[1000], name[100];
    int choice, count = 1, n = 0, i, result, error = 0;

    do {
        count = 1;
        n = 0;
        error = 0;

        printf("========================================\n");
        printf("           TEXT FILE UTILITY            \n");
        printf("========================================\n");
        printf(" 1. Copy File\n");
        printf(" 2. Merge Files\n");
        printf(" 3. Number Lines\n");
        printf(" 4. Exit\n");
        printf("========================================\n");
        printf("Enter your choice (1-4): ");
        if (scanf("%d", &choice) != 1) {
            break;
        }

        if (choice == 1) {
            fptr1 = fopen("sample1.txt", "r");
            if (fptr1 == NULL) {
                printf("File doesn't exist\n");
                continue;
            }
            fptr2 = fopen("copy.txt", "w");
            if (fptr2 == NULL) {
                printf("Cannot create file\n");
                fclose(fptr1);
                continue;
            }
            while (fgets(str, 1000, fptr1) != NULL) {
                result = fputs(str, fptr2);
                if (result == EOF) {
                    error = 1;
                }
            }
            if (!feof(fptr1)) {
                error = 1;
            }
            fclose(fptr1);
            if (fclose(fptr2) != 0) {
                error = 1;
            }
        }
        else if (choice == 2) {
            printf("How many files to merge: ");
            scanf("%d", &n);
            if (n < 2) {
                printf("Enter at least 2\n");
                continue;
            }
            fptr3 = fopen("merged.txt", "w");
            if (fptr3 == NULL) {
                printf("Cannot create file\n");
                continue;
            }
            for (i = 1; i <= n; i++) {
                printf("Enter file %d: ", i);
                scanf("%99s", name);
                fptr1 = fopen(name, "r");
                if (fptr1 == NULL) {
                    printf("File doesn't exist\n");
                    error = 1;
                    break;
                }
                while (fgets(str, 1000, fptr1) != NULL) {
                    result = fputs(str, fptr3);
                    if (result == EOF) {
                        error = 1;
                    }
                }
                if (!feof(fptr1)) {
                    error = 1;
                }
                fclose(fptr1);
            }
            if (fclose(fptr3) != 0) {
                error = 1;
            }
        }
        else if (choice == 3) {
            fptr1 = fopen("sample1.txt", "r");
            if (fptr1 == NULL) {
                printf("File doesn't exist\n");
                continue;
            }
            fptr2 = fopen("numbered.txt", "w");
            if (fptr2 == NULL) {
                printf("Cannot create file\n");
                fclose(fptr1);
                continue;
            }
            while (fgets(str, 1000, fptr1) != NULL) {
                result = fprintf(fptr2, "%d: %s", count, str);
                if (result < 0) {
                    error = 1;
                }
                count++;
            }
            if (!feof(fptr1)) {
                error = 1;
            }
            fclose(fptr1);
            if (fclose(fptr2) != 0) {
                error = 1;
            }
        }
        else if (choice == 4) {
            printf("\nExiting program. Goodbye!\n");
            break;
        }
        else {
            printf("\nInvalid choice! Enter 1 to 4.\n");
            continue;
        }

        if (error == 1) {
            printf("Something went wrong\n");
        }
        else {
            printf("Done\n");
        }
    } while (choice != 4);

    return 0;
}
