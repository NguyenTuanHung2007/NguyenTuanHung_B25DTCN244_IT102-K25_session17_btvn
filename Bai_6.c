#include <stdio.h>
#include <string.h>
void getWordMax(char input[100], int size)
{
    int count = 0, maxcount = 0, firstChar = 0, lastChar = 0;
    for (int i = 0; i < size; i++)
    {
        if (input[i] == ' ')
        {
            if (count > maxcount)
            {
                maxcount = count;
                firstChar = i - count - 1;
                lastChar = i - 1;
            }
            count = 0;
        }
        else
        {
            count++;
        }
    }
    printf("Tu dai nhat la: ");
    for (int i = firstChar; i <= lastChar; i++)
    {
        printf("%c", input[i]);
    }
    printf(" dai %d ky tu\n", maxcount);
}
int main()
{
    char arr[100] = "";
    printf("Nhap chuoi: ");
    fgets(arr, sizeof(arr), stdin);
    arr[strcspn(arr, "\n")] = '\0';  
    int size = strlen(arr);
    getWordMax(arr, size);
}