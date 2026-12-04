/* MADE BY - UJAVAL ASHOK SHARMA
   DDU - IT - F3
   ROLL NO - 131
*/

// This is PSC lab manual's 9th experiment 1st practical//

/* Program: To generate a table with studnet's information using
	    the concept of structure
   Description: user will enter the details of 10 students like
		(id,name,marks) and then the code will make a table
		and will display all information of students and 
		will also display the information about the student
		who got the highest marks.
*/

#include<stdio.h>
struct student{
	int id;
	char name[50];
	float marks[3];
	float total;
};
void main()
{
	struct student s[10];
	int n=10,maxIndex=0;
	
	for(int i=0;i<n;i++)
	{
		printf("\nEnter details for student %d: \n",i+1);
		printf("Student ID: ");
		scanf("%d",&s[i].id);
		printf("Name: ");
		scanf("%s",s[i].name);

		s[i].total = 0;
		for(int j=0;j<3;j++)
		{
			printf("Marks in subject %d: \n",j+1);
			scanf("%f",&s[i].marks[j]);
			s[i].total += s[i].marks[j];
		}

		if(s[i].total > s[maxIndex].total)
			maxIndex = i;
	}

	printf("\n----------------------------------------------------------------------\n");
	printf("%-8s %-20s %-10s %-10s %-10s %-10s\n","ID","Name","Sub 1","Sub 2","Sub 3","Total");
	printf("----------------------------------------------------------------------\n");

	for(int i=0;i<n;i++)
		printf("%-8d %-20s %-10.2f %-10.2f %-10.2f %-10.2f\n",s[i].id,s[i].name,s[i].marks[0],s[i].marks[1],s[i].marks[2],s[i].total);
	printf("----------------------------------------------------------------------\n");

	printf("\nStudent with the highest total marks: \n");
	printf("ID: %d\n",s[maxIndex].id);
	printf("Name: %s\n",s[maxIndex].name);
	printf("Marks: %.2f, %.2f, %.2f\n",s[maxIndex].marks[0],s[maxIndex].marks[1],s[maxIndex].marks[2]);
	printf("Total marks: %.2f\n",s[maxIndex].total);
}