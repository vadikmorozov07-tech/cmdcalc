#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "calc.h"

int plus(char *ch1, char *ch2)
{
	int a = atoi(ch1);
	int b = atoi(ch2);
	return a + b;
}
int minus(char *ch1, char *ch2)
{
        int a = atoi(ch1);
        int b = atoi(ch2);
        return a - b;
}
int umn(char *ch1, char *ch2)
{
        int a = atoi(ch1);
        int b = atoi(ch2);
        return a * b;
}
int ost(char *ch1, char *ch2)
{
        int a = atoi(ch1);
        int b = atoi(ch2);
	return a % b;
}

void print(int argc,char **argv, int *res)
{
	int key = atoi(argv[argc - 1]);
	for(int i = 0; i < (argc - 3) / 3; ++i)
        {
                printf("Ответ №%d: %d\n", i + 1, res[i]);
        }

        printf("Результирующая строка: ");

        for(int i = 0; i < (argc - 3) / 3; ++i)
        {
                printf("%c", res[i] - key);
        }
        printf("\n");
}
