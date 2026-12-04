/* MADE BY - UJAVAL ASHOK SHARMA
   DDU - IT - F3
   ROLL NO - 131
*/

// This is PSC lab manual's 9th experiment 2nd practical//

/* Program: To contain information about products like (id,name,price)
	    and to search any product by it's id.
   Description: user will enter a number of total products and then 
		he will enter information about products (stores in 
		structre) and then user will enter a product id and 
		then the code will give every information about that
		product.
*/

#include<stdio.h>
struct product {
	int id;
	char name[50];
	float price;
};
void searchProduct(struct product p[], int n, int searchID);
void main()
{
	int n,searchID;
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

	printf("\nEnter product ID to search: ");
	scanf("%d",&searchID);
	
	searchProduct(p,n,searchID);
}
void searchProduct(struct product p[], int n, int searchID)
{
	int found = 0;
	for(int i=0;i<n;i++)
	{
		if(p[i].id == searchID)
		{
			printf("\nProduct found!\n");
			printf("ID: %d\nName: %s\nPrice: %.2f$",p[i].id,p[i].name,p[i].price);
			found = 1;
			break;
		}
	}
	if(!found)
		printf("\nProduct with ID %d not found.\n",searchID);
	
}