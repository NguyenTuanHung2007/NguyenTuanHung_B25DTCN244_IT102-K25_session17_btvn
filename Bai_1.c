#include <stdio.h>
#include <string.h>

int main() {
    char str[100];
    printf("Nhap chuoi: ");
    scanf("%s", str);
    int len = strlen(str);
    int isPalindrome = 1;
    for (int i = 0; i < strlen(str) / 2; i++) {
        if (str[i] != str[len - 1 - i]) {
            isPalindrome = 0;
            break;
        }
    }
    if (isPalindrome) {
        printf("La palindrome\n");
    } else {
        printf("Khong phai palindrome\n");
    }
}
