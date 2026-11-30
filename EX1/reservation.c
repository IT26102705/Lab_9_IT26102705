#include<stdio.h>
#include<string.h>
#include<ctype.h>

int main(void)
{

	char name[50];

	//Get the input name
	printf("Enter your name : ");
	fgets(name, sizeof(name),stdin);

	//Remove the new line
	name[strcspn(name,"\n")] = '\0';

	//add N/A when user did not enter the last name 
	if(strchr(name,' ') == NULL)
	{
		strcat(name,"N/A");
	}
	
	//Capitalize the first ltter of each words
	for(int i = 0; name[i] != '\0'; i++)
	{
		if ( i == 0 || name[i -1 ] == ' ')
		{
			name[i] = toupper(name[i]);
		}
	}

	printf("Full Name : %s\n",name);

	return 0;
}
