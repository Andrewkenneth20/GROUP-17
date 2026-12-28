#include <stdio.h>

#define RATE1 1000
#define RATE2 1100
#define RATE3 1250

int main() {
int quantity, fat, rate, payment;
    printf("MILK PURCHASING SYSTEM\n");
        printf("GROUP 17 - CASE 27\n");

        printf("Enter milk quantity: ");
        scanf("%d", &quantity);

               if (quantity < 1 || quantity > 2000) {
        printf ("Invalid quantity!\n");
                return 0;
                }
                printf("Enter fat content:");
        scanf("%d", &fat);

        if (fat < 0 || fat >80){
            printf("Invalid fat content!\n");
               return 0;
        }
            
    if (fat < 30) {
        printf("\nMILK REJECTED!\n");
        printf("price: UGX 0\n");
            printf("Amount: UGX 0\n");
         } else {
             if (fat < 35)
                rate = RATE1;
          else if (fat < 40)    
        rate = RATE2;
         else 
             rate = RATE3;

             payment = quantity * rate;

             printf("\nMILK ACCEPTED!\n");
             printf("Quantity: %d litres\n", quantity);
                 printf("fat content: %d g/L\n", fat);
                 printf("Price per litre: UGX %d\n", rate);
                 printf("Total payment UGX %d\n", payment);   
        }
    return 0;
}
