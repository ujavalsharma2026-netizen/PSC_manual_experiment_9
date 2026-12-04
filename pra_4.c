/* MADE BY - UJAVAL ASHOK SHARMA
   DDU - IT - F3
   ROLL NO - 131
*/

// This is PSC lab manual's 9th experiment 4th practical//

/* Program: To read information about product like(name,
	    price and quantity) and to update it's price 
	    and quantity
   Description: user will enter a product's information
		like (name,price and quantity) and then 
		the code will run display the product's 
		information then it will ask user for the 
		updated price and updated quantity of the
		product and then it will display the updated
		information.
*/

#include<stdio.h>
struct item {
	char name[50];
	float price;
	int quantity;
};
struct item update(struct item, float new_price,float new_qty);
struct item item;
void main()
{
	float updated_price;
	int updated_qty;

	printf("Enter item name: ");
	scanf("%s",item.name);
	
	printf("Enter item price: ");
	scanf("%f",&item.price);

	printf("Enter item quantity: ");
	scanf("%d",&item.quantity);
	
	printf("\n---  Item Details ---\n");
	printf("Name: %s\n",item.name);
	printf("Price: %.2f\n",item.price);
	printf("Quantity: %d\n",item.quantity);

	printf("\nEnter updated price: ");
	scanf("%f",&updated_price);

	printf("Enter updated quantity: ");
	scanf("%d",&updated_qty);

	item = update(item,updated_price,updated_qty);
	
	printf("\n--- Updated Item Details ---\n");
	printf("Name: %s\n",item.name);
	printf("Price: %.2f\n",item.price);
	printf("Quantity: %d\n",item.quantity);
}
struct item update(struct item,float new_price,float new_qty)
{
	item.price = new_price;
	item.quantity = new_qty;
	return item;
}