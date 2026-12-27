#include <stdio.h>
int main() {
    FILE *fptr1, *fptr2, *fptr3;
    char str[1000], name[100];
    int choice, i;

    do {
        int count = 1, n = 0;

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
            printf("\nInvalid input. Exiting.\n");
            break;
        }

        if (choice == 1) {
            fptr1 = fopen("sample1.txt", "r");
            if (fptr1 == NULL) {
                printf("File doesn't exist\n");
                return 1;
            }
            fptr2 = fopen("copy.txt", "w");
            if (fptr2 == NULL) {
                printf("Cannot create file\n");
                fclose(fptr1);
                return 1;
            }
            while (fgets(str, 1000, fptr1) != NULL) {
                if (fputs(str, fptr2) == EOF) {
                    printf("Write error\n");
                    break;
                }
            }
            if (ferror(fptr1))
                printf("Read error\n");
            fclose(fptr1);
            if (fclose(fptr2) != 0)
                printf("Write error\n");
            else
                printf("Done\n");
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
                return 1;
            }
            for (i = 1; i <= n; i++) {
                printf("Enter file %d: ", i);
                scanf(" %99[^\n]", name);
                fptr1 = fopen(name, "r");
                if (fptr1 == NULL) {
                    printf("File doesn't exist\n");
                    fclose(fptr3);
                    return 1;
                }
                while (fgets(str, 1000, fptr1) != NULL) {
                    if (fputs(str, fptr3) == EOF) {
                        printf("Write error\n");
                        break;
                    }
                }
                if (ferror(fptr1))
                    printf("Read error\n");
                fclose(fptr1);
            }
            if (fclose(fptr3) != 0)
                printf("Write error\n");
            else
                printf("Done\n");
        }
        else if (choice == 3) {
            fptr1 = fopen("sample1.txt", "r");
            if (fptr1 == NULL) {
                printf("File doesn't exist\n");
                return 1;
            }
            fptr2 = fopen("numbered.txt", "w");
            if (fptr2 == NULL) {
                printf("Cannot create file\n");
                fclose(fptr1);
                return 1;
            }
            while (fgets(str, 1000, fptr1) != NULL) {
                if (fprintf(fptr2, "%d: %s", count, str) < 0) {
                    printf("Write error\n");
                    break;
                }
                count++;
            }
            if (ferror(fptr1))
                printf("Read error\n");
            fclose(fptr1);
            if (fclose(fptr2) != 0)
                printf("Write error\n");
            else
                printf("Done\n");
        }
        else if (choice == 4) {
            printf("\nExiting program. Goodbye!\n");
            break;
        }
        else {
            printf("\nInvalid choice! Enter 1 to 4.\n");
            continue;
        }

    } while (choice != 4);

    return 0;
}
