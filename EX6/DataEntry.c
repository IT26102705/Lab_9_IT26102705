#include<stdio.h>
#include<string.h>

int main()
{
	char patientName[20];
	char DOB[11];
	char input[100];

	while(1)
	{
		printf("Enter patient name :");
		fgets(input,sizeof(input),stdin);

		input[strcspn(input,"/n")] = '\0';

		if(strlen(input) >= sizeof(patientName))
		{
			printf("Error: Input exceeds buffer size.");
		}
		else
		{
			strncpy(patientName,input,sizeof(patientName) -1);
			patientName[sizeof(patientName) -1] ='\0';
			break;
		}
	}


	while(1)
	{
		printf("ENter date of birth (YYYY - MM -DD: ");
		fgets(input,sizeof(input),stdin);

		input[strcspn(input,"\n")] = '\0';

		if(strlen(input) >= sizeof(DOB))
		{
			printf("Error : Input exceeds buffer size");
		}else{
			strncpy(DOB,input,sizeof(DOB) - 1);
			DOB[sizeof(DOB) - 1] = '\0';
			break;
		}

		
	}
	
	printf("Patient Name: %s\n",patientName);
        printf("Date of Birth : %s\n",DOB);

		return 0;
}
