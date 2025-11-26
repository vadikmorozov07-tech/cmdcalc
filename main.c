#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "calc.h"


int main(int argc, char **argv)
{
	if(error(argc, argv) != 0)
	{
		printf("Error input\n");
		return 1;
	}

	int *res = malloc(((argc - 3) / 3) * sizeof(int));
	int k = -1;

	for(int i = 1; i < argc - 2; i += 3)
	{
		k++;
		if(strcmp(argv[i + 1], "+") == 0)
		{
			res[k] = plus(argv[i], argv[i + 2]);
		}
		if(strcmp(argv[i + 1], "-") == 0)
                {
                        res[k] = minus(argv[i], argv[i + 2]);
                }
		if(strcmp(argv[i + 1], "*") == 0)
                {
                        res[k] = umn(argv[i], argv[i + 2]);
                }
		if(strcmp(argv[i + 1], "%") == 0)
                {
                        res[k] = ost(argv[i], argv[i + 2]);
                }
	}
	print(argc, argv, res);
	free(res);
	return 0;
}
