#include <stdio.h>
#include <string.h>

int main() {
    char originalStr[200];
    char searchStr[100];
    int i, j, found;

    printf("Nhap vao chuoi goc: ");
    fgets(originalStr, sizeof(originalStr), stdin);
    originalStr[strcspn(originalStr, "\n")] = 0;
    printf("Nhap vao chuoi tim kiem: ");
    fgets(searchStr, sizeof(searchStr), stdin);
    searchStr[strcspn(searchStr, "\n")] = 0;

    int lenOriginal = strlen(originalStr);
    int lenSearch = strlen(searchStr);
    int result = 0;

    for (i = 0; i <= lenOriginal - lenSearch; i++) {
        found = 1;
        for (j = 0; j < lenSearch; j++) {
            if (originalStr[i + j] != searchStr[j]) {
                found = 0;
                break;
            }
        }
        if (found) {
            result = 1;
            break;
        }
    }

    if (result) {
        printf("Co tim thay chuoi \"%s\" trong chuoi \"%s\".\n", searchStr, originalStr);
    } else {
        printf("Khong tim thay chuoi \"%s\" trong chuoi \"%s\".\n", searchStr, originalStr);
    }

    return 0;
}
