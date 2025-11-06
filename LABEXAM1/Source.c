#include<stdio.h>
#include<stdlib.h>

//structure
typedef struct
{
	int registration_no;
	char first_name[30];
	char second_name[30];
	int gender;
	int age;
	int weight;
	int height;
	float blood_test1;
	float blood_test2;
	float blood_test3;
}patientT;

//Functions
void add_patient(patientT* person, int size);
void edit_results(patientT* person, int size);
void display_patient(patientT* person, int size);
void diagnosed_patient(patientT* person, int size);
void save_patient(patientT* person, int size);

void main()
{
	int patientNum, menu;
	patientT* patients;

	printf("Please enter the number of patients:\n");
	scanf("%d", &patientNum);

	patients = (patientT*)malloc(patientNum * sizeof(patientT));

	printf("\t\tMENU\n");
	printf("Enter The Following For:\n");
	printf(" 1. ADD PATIENT\n");
	printf(" 2. EDIT PATIENT RESULTS\n");
	printf(" 3. SEARCH FOR PATIENT\n");
	printf(" 4. DISPLAY PATIENTS DIAGNOSED WITH DIABETES\n");
	printf("-1. TO EXIT AND SAVE THE FILE\n");
	scanf("%d", &menu);

	while (menu != -1)
	{
		if (menu == 1)
		{
			printf("\n");
			add_patient(patients, patientNum);
		}
		else if (menu == 2)
		{
		    edit_results(patients, patientNum);
		}
		else if (menu == 3)
		{
			display_patient(patients, patientNum);
		}
		else if (menu == 4)
		{
			diagnosed_patient(patients, patientNum);
		}

		printf("\t\tMENU\n");
		printf("Enter The Following For:\n");
		printf(" 1. ADD PATIENT\n");
		printf(" 2. EDIT PATIENT RESULTS\n");
		printf(" 3. SEARCH FOR PATIENT\n");
		printf(" 4. DISPLAY PATIENTS DIAGNOSED WITH DIABETES\n");
		printf("-1. TO EXIT AND SAVE THE FILE\n");
		scanf("%d", &menu);
	}
	save_patient(patients, patientNum);

	free(patients);
}//MAIN

void add_patient(patientT* person, int size)
{
	int i;
	for (i = 0; i < size; i++)
	{
		printf("\n");
		printf("Please enter the patient ID:\n");
		scanf("%d", &(person + i)->registration_no);

		printf("Please enter the patient first name:\n");
		scanf("%s", (person + i)->first_name);

		printf("Please enter the patient second name:\n");
		scanf("%s", (person + i)->second_name);

		printf("Please enter 1 for female and 2 for male:\n");
		scanf("%d", &(person + i)->gender);

		printf("Please enter the patient age:\n");
		scanf("%d", &(person + i)->age);

		printf("Please enter the patient weight:\n");
		scanf("%d", &(person + i)->weight);

		printf("Please enter the patient height:\n");
		scanf("%d", &(person + i)->height);

		printf("Please enter the result for test 1:\n");
		scanf("%f", &(person + i)->blood_test1);

		printf("Please enter the result for test 2:\n");
		scanf("%f", &(person + i)->blood_test2);

		printf("Please enter the result for test 3:\n");
		scanf("%f", &(person + i)->blood_test3);

		printf("%d %s %s %d %d %d %d %f %f %f\n", (person + i)->registration_no, (person + i)->first_name, (person + i)->second_name, (person + i)->gender, (person + i)->age, (person + i)->weight, (person + i)->height, (person + i)->blood_test1, (person + i)->blood_test2, (person + i)->blood_test3);
	}
}// ADDING PATIENT FUNCTION

void edit_results(patientT* person, int size)
{
	int i, searchRegNumber;

	printf("\n");
	printf("Please enter the patient registration you are looking for the new results:\n");
	scanf("%d", &searchRegNumber);

	for (i = 0; i < size; i++) {
		if (searchRegNumber == (person + i)->registration_no) {
			printf("%d %s %s %d %d %d %d %f %f %f\n", (person + i)->registration_no, (person + i)->first_name, (person + i)->second_name, (person + i)->gender, (person + i)->age, (person + i)->weight, (person + i)->height, (person + i)->blood_test1, (person + i)->blood_test2, (person + i)->blood_test3);

			printf("Please enter the result for test 1:\n");
			scanf("%f", &(person + i)->blood_test1);

			printf("Please enter the result for test 2:\n");
			scanf("%f", &(person + i)->blood_test2);

			printf("Please enter the result for test 3:\n");
			scanf("%f", &(person + i)->blood_test3);

			printf("%d %s %s %d %d %d %d %f %f %f\n", (person + i)->registration_no, (person + i)->first_name, (person + i)->second_name, (person + i)->gender, (person + i)->age, (person + i)->weight, (person + i)->height, (person + i)->blood_test1, (person + i)->blood_test2, (person + i)->blood_test3);
		}
	}
}// EDITING PATIENT RESULT FUNCTION

void display_patient(patientT* person, int size)
{
	int i, searchRegNumber;

	printf("\n");
	printf("Please enter the Patient you are looking for:\n");
	scanf("%d", &searchRegNumber);

	for (i = 0; i < size; i++) {
		if (searchRegNumber == (person + i)->registration_no) {
			printf("%d %s %s %d %d %d %d %f %f %f\n", (person + i)->registration_no, (person + i)->first_name, (person + i)->second_name, (person + i)->gender, (person + i)->age, (person + i)->weight, (person + i)->height, (person + i)->blood_test1, (person + i)->blood_test2, (person + i)->blood_test3);
		}
	}
}// SEARCHING PATIENT WITH REG AND DISPLAYING FUNCTION

void diagnosed_patient(patientT* person, int size)
{
	int i;
	for (i = 0; i < size; i++)
	{
		if ((person + i)->blood_test1 >= 11.1){
			printf("FOLLOWING PATIENT HAS DIABETES\n");
			printf("%d %s %s %d %d %d %d %f %f %f\n", (person + i)->registration_no, (person + i)->first_name, (person + i)->second_name, (person + i)->gender, (person + i)->age, (person + i)->weight, (person + i)->height, (person + i)->blood_test1, (person + i)->blood_test2, (person + i)->blood_test3);

		}
		else if ((person + i)->blood_test2 >= 7.0){
			printf("FOLLOWING PATIENT HAS DIABETES\n");
			printf("%d %s %s %d %d %d %d %f %f %f\n", (person + i)->registration_no, (person + i)->first_name, (person + i)->second_name, (person + i)->gender, (person + i)->age, (person + i)->weight, (person + i)->height, (person + i)->blood_test1, (person + i)->blood_test2, (person + i)->blood_test3);
		}
		else if ((person + i)->blood_test3 >= 9.1){
			printf("FOLLOWING PATIENT HAS DIABETES\n");
			printf("%d %s %s %d %d %d %d %f %f %f\n", (person + i)->registration_no, (person + i)->first_name, (person + i)->second_name, (person + i)->gender, (person + i)->age, (person + i)->weight, (person + i)->height, (person + i)->blood_test1, (person + i)->blood_test2, (person + i)->blood_test3);
		}
		else
		{
			printf("NO ONE HAS DIABETES\n");
		}
	}
}// DISPLAYING PATIENTS WTIH DIABETES FUNCTION

void save_patient(patientT* person, int size)
{
	FILE* fp;
	int i;
	fp = fopen("Patient.txt", "w");

	for (i = 0; i < size; i++) {
		if (fp != NULL) {
			fprintf(fp,"%s %s %d %d %d %d %d %f %f %f\n", (person + i)->first_name, (person + i)->second_name, (person + i)->registration_no,(person + i)->gender, (person + i)->age, (person + i)->weight, (person + i)->height, (person + i)->blood_test1, (person + i)->blood_test2, (person + i)->blood_test3);
		}
	}
	fclose(fp);
}



