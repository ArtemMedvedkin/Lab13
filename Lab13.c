#define _CRT_SECURE_NO_DEPRECATE
#include <stdio.h>
#include <locale.h>
#include <string.h>
#include <ctype.h>

int zd1();
int zd2();
int dz();

int main() {

    setlocale(LC_CTYPE, ".UTF-8");

    zd1();
    zd2();
    dz();

    return 0;
}

int zd1() {
    char name[50];
    char greeting[100];

    puts("Задание 1");
    puts("Пожалуйста, введите ваше имя: ");
    scanf("%49s", name);
    while (getchar() != '\n');

    for (int i = 0; name[i] != '\0'; i++) {
        name[i] = toupper((unsigned char)name[i]);
    }

    strcpy(greeting, "Привет, ");
    strcat(greeting, name);

    int len = strlen(greeting);
    while (len < 40 && len < (int)sizeof(greeting) - 1) {
        greeting[len] = '!';
        len++;
    }
    greeting[len] = '\0';

    puts(greeting);

    return 0;
}

int zd2() {
    char name[50];
    char greeting[100];

    puts("\nЗадание 2");
    puts("Пожалуйста, введите ваше имя: ");
    scanf("%49s", name);
    while (getchar() != '\n');

    int len = strlen(name);
    if (len > 0 && len < 48) {
        name[len] = name[len - 1];
        name[len + 1] = '\0';
    }

    strcpy(greeting, "Привет, ");
    strcat(greeting, name);
    strcat(greeting, "!");

    puts(greeting);

    return 0;
}

int dz() {

    char str[256];
    int target_len;
    int count = 0;

    puts("\nДз");
    printf("Введите строку: ");
    fgets(str, sizeof(str), stdin);

    printf("Введите длину слова: ");
    scanf("%d", &target_len);
    while (getchar() != '\n');

    char* delimiters = " \t\n\r.,!?;:-";
    char* word = strtok(str, delimiters);

    while (word != NULL) {
        if ((int)strlen(word) == target_len) {
            count++;
        }
        word = strtok(NULL, delimiters);
    }

    printf("Количество слов длиной %d: %d\n", target_len, count);

    return 0;
}

