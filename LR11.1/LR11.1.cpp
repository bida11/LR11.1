//Дано текстовий файл t.
//Потрібно перевірити, чи є у файлі пара сусідніх букв no або on.
//Перевірку оформити окремою функцією.
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int findPair(const char* name);

#ifndef UNIT_TEST
int main(void)
{
    char name[100];

    printf("File name: ");
    if (scanf("%99s", name) != 1) return 1;

    int result = findPair(name);

    if (result == -1)
        printf("File error\n");
    else if (result)
        printf("Pair found\n");
    else
        printf("Pair not found\n");

    return result == -1;
}
#endif

int findPair(const char* name)
{
    FILE* f = NULL;
    if (fopen_s(&f, name, "r") != 0 || f == NULL) return -1;

    int prev = 0, ch;

    while ((ch = fgetc(f)) != EOF)
    {
        if ((prev == 'n' && ch == 'o') ||
            (prev == 'o' && ch == 'n'))
        {
            fclose(f);
            return 1;
        }

        prev = ch;
    }

    int result = ferror(f) ? -1 : 0;
    fclose(f);

    return result;
}