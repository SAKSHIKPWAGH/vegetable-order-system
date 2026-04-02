#include <stdio.h>

// Global inventory
int stock = 0;

// Function declarations
void addItem();
void placeOrder();
int checkInventory(int qty);
void updateInventory(int qty);
void deliverOrder();

// Add items to inventory
void addItem() {
    int qty;
    printf("Enter quantity to add: ");
    scanf("%d", &qty);
    stock += qty;
    printf("Stock added. Total stock = %d\n", stock);
}

// Place order
void placeOrder() {
    int orderQty,order,i;
    printf("how many time you want order");
    scanf("%d",&order);
    for(i = 0; i < order; i++){
    printf("Enter order quantity: ");
    scanf("%d", &orderQty);

    if (checkInventory(orderQty)) {
        printf("Order confirmed\n");
        updateInventory(orderQty);
        deliverOrder();
    } else {
        printf("Order not available\n");
    }}
   
}

// Check inventory
int checkInventory(int qty) {
    if (stock >= qty)
        return 1;
    else
        return 0;
}

// Update inventory
void updateInventory(int qty) {
    stock -= qty;
    printf("Inventory updated. Remaining stock = %d\n", stock);
}

// Deliver order
void deliverOrder() {
    printf("Order sent for delivery\n");
}

// Main function
int main() {
    int ch;
    while(1){
    printf("what you want to do 1 for add item 2 for place order ");
    scanf("%d",&ch);
    switch(ch){
        case 1:
    addItem(); break;
    case 2:
    placeOrder(); break;
default:
placeOrder(); break;}}
    return 0;
}