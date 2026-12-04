/* MADE BY - UJAVAL ASHOK SHARMA
   DDU - IT - F3
   ROLL NO - 131
*/

// This is PSC lab manual's 9th experiment 3rd practical//

/* Program: To sort product details according to the name
	    (alphabeically order)
   Description: user will enter a number of total products
		and then he will enter the details of every
		product like(id,name,price) then the code will
		make a table and will display every product's 
		information sorting by their name.
*/

#include<stdio.h>
#include<string.h>
struct product {
	int id;
	char name[50];
	float price;
};

void main()
{
	struct product temp;
	int n,i,j;
	printf("Enter number of products: ");
	scanf("%d",&n);

	struct product p[n];
	for(int i=0;i<n;i++)
	{
		printf("\nEnter details for product %d: \n",i+1);
		printf("ID: ");	
		scanf("%d",&p[i].id);
		printf("Name: ");
		scanf("%s",p[i].name);
		printf("Price: ");
		scanf("%f",&p[i].price);
	}

	for(i=0;i<n-1;i++)
	{
		for(j=0;j<n-1;j++)
		{
			if(strcmp(p[j].name,p[j+1].name) > 0)
			{
				temp = p[j];
				p[j] = p[j+1];
				p[j+1] = temp;
			}
		}
	}

	printf("\n--- Products Sorted Alphabetically ---\n");
	printf("%-10s %-25s %-10s\n","ID","Name","Price");
	printf("-------------------------------------------------\n");
	for(i=0;i<n;i++)
		printf("%-10d %-25s %-10.2f$\n",p[i].id,p[i].name,p[i].price);
	printf("-------------------------------------------------");
}