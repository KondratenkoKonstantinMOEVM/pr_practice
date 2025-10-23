#include <stdio.h>

int main() {
    // Целочисленные типы
    int integerVar = 42;
    unsigned int unsignedVar = 100;
    short shortVar = -1234;
    unsigned short unsignedShortVar = 5678;
    long longVar = -123456789L;
    unsigned long unsignedLongVar = 987654321UL;
    long long longLongVar = -123456789012345LL;
    unsigned long long unsignedLongLongVar = 987654321098765432ULL;

    // Типы с плавающей точкой
    float floatVar = 3.141592f;
    double doubleVar = 3.141592653589793;
    long double longDoubleVar = 3.141592653589793238L;

    // Символ и строка
    char charVar = 'A';
    char stringVar[] = "Hello, World!";

    // Указатель
    int *pointerVar = &integerVar;

    // Вывод целочисленных типов
    printf("Целочисленные типы:\n");
    printf("  %%d: %d (int)\n", integerVar);
    printf("  %%u: %u (unsigned int)\n", unsignedVar);
    printf("  %%hd: %hd (short)\n", shortVar);
    printf("  %%hu: %hu (unsigned short)\n", unsignedShortVar);
    printf("  %%ld: %ld (long)\n", longVar);
    printf("  %%lu: %lu (unsigned long)\n", unsignedLongVar);
    printf("  %%lld: %lld (long long)\n", longLongVar);
    printf("  %%llu: %llu (unsigned long long)\n", unsignedLongLongVar);

    // Вывод типов с плавающей точкой
    printf("\nТипы с плавающей точкой:\n");
    printf("  %%f: %f (float)\n", floatVar);
    printf("  %%lf: %lf (double)\n", doubleVar);
    printf("  %%Lf: %Lf (long double)\n", longDoubleVar);
    printf("  %%e: %e (float в экспоненциальной форме)\n", floatVar);
    printf("  %%g: %g (автоматический выбор между %%f и %%e)\n", floatVar);

    // Вывод символьного и строкового типов
    printf("\nСимвольный и строковый типы:\n");
    printf("  %%c: %c (char)\n", charVar);
    printf("  %%s: %s (string)\n", stringVar);

    // Вывод указателей
    printf("\nУказатели:\n");
    printf("  %%p: %p (указатель)\n", (void*)pointerVar);

    return 0;
}
