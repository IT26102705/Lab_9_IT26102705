#include<stdio.h>
#include<string.h>

int main(void)
{
	char Products[3][20] = {"Camera" , "Camp Stove" , "Candle"};
	char result[20];
	char search[6];
	int found=0;

	printf("Enter product name to search:\n");
	scanf("%5s",search);

	for(int i=0; i < sizeof(Products)/sizeof(Products[0]) ; i++)
	{
		if(strcasestr(Products[i],search) != NULL)
		{
			printf("Product Found: %s\n",Products[i]);

			found =1;
		}
	}

	if(found==0)
	{
		printf("Product Not Found\n");
	}

	return 0;
}
