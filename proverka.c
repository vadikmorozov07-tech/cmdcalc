#include <string.h>
#include <stdlib.h>
#include "calc.h"
#include <ctype.h>
#include <stdio.h>
int argument(char *str)
{
	if(str == NULL || str[0] == '\0' || str[0] == '-' && str[1] == '\0')
	{
		return 1;
	}
	int i = 0;
	if(str[0] == '-')
	{
		i = 1;
	}
	for(i; i < strlen(str); ++i)
	{
		if(!isdigit(str[i]))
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
		if(argument(argv[i]) != 0 || strlen(argv[i + 1]) > 1 || ptr2 == NULL || pptr2 != NULL || argument(argv[i + 2]) != 0)
		{
			return 1;
		}
        }
        return 0;
}
