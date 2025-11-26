#include <string.h>
#include <stdlib.h>
#include "calc.h"
#include <ctype.h>

int argument(char *str)
{
	char *ptr = strpbrk(&str[0], "-");
	if(ptr != NULL && strlen(str) == 1 || strlen(str) == 0)
	{
		return 1;
	}
	for(int i = 0; i < strlen(str); ++i)
	{
		char *ptr1 = strpbrk(&str[i], "0123456789");
		if(ptr != NULL)
		{
			continue;
		}
		if(ptr1 == 0)
		{
			return 1;
		}
	}
	return 0;
}

int error(int argc, char** argv)
{
        if(argc < 6)
        {
                return 1;
        }
        if(strcmp(argv[argc - 2], "-k") != 0 || argument(argv[argc - 1]) != 0)
        {
                return 1;
        }

        for(int i = 1; i < argc - 2; i += 3)
        {
                char *ptr2 = strpbrk(argv[i + 1], "+-*%");
                char *pptr2 = strpbrk(argv[i + 1], "0123456789");
		if(argument(argv[i]) != 0 || strlen(argv[i + 1]) > 1 ||ptr2 == NULL || pptr2 != NULL || argument(argv[i + 2]) != 0)
		{
			return 1;
		}
        }
        return 0;
}
