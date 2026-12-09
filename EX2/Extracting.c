#include<stdio.h>
#include<string.h>

char Extracting(char R[32],char id[6]);

int main(void)
{
	char recipt[32] ="OrderID: #12345.Date: 2024-01-15";
	char ID[6];
	//char result[6];

	Extracting(recipt,ID);

	printf("Order ID: %s\n",ID);
return 0;
}

char Extracting(char R[32], char id[6])
{
	int length = strlen(R);

	strncpy(id,R + 10 , length - 27);
	
	id[length - 27] = '\0';

return id[5];

}

       	
