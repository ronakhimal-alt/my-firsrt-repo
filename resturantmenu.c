#include<stdio.h>

int main() {

    int ch, qty, sch;
    float bill = 0;
    char more;
do {
    printf("*************Welcome to the Location**************\n");
    printf("The Menu\n");

    printf("1.Momo\n");
    printf("2.Noodles\n");
    printf("3.Fried rice\n");
    printf("4.Soft drinks\n");
    printf("5.Desert\n");

    printf("Give an order: ");
    scanf("%d",&ch);

    switch(ch){

        case 1:

            printf("********This is the Momo section*******\n");

            printf("10. C momo - Rs 120\n");
            printf("11. Steam momo - Rs 100\n");
            printf("12. Fried momo - Rs 150\n");

            printf("Enter momo type: ");
            scanf("%d", &sch);

            printf("Enter How many plates: ");
            scanf("%d", &qty);

            switch (sch) {

                case 10:
                    bill += 120 * qty;
                    break;

                case 11:
                    bill += 100 * qty;
                    break;

                case 12:
                    bill += 150 * qty;
                    break;

                default:
                    printf("Invalid choice\n");
            }
            break;
            
            case 2:
            
              printf("********This is the Noodles section*******\n");

            printf("10. Hakka Noodles - Rs 200\n");
            printf("11. Chowmen - Rs 120\n");
            printf("12. Ramen - Rs 200\n");

            printf("Enter Noodles type: ");
            scanf("%d", &sch);

            printf("Enter How many plates: ");
            scanf("%d", &qty);
            
             switch (sch) {

                case 10:
                    bill += 200 * qty;
                    break;

                case 11:
                    bill += 120 * qty;
                    break;

                case 12:
                    bill += 200 * qty;
                    break;

                default:
                    printf("Invalid choice\n");
    }
    break;

 case 3:
            
              printf("********This is the Rice section*******\n");

            printf("10. Chicken - Rs 120\n");
            printf("11. Pork - Rs 200\n");
            printf("12. Mutton - Rs 200\n");

            printf("Enter what meat type: ");
            scanf("%d", &sch);

            printf("Enter How many plates: ");
            scanf("%d", &qty);
            
             switch (sch) {

                case 10:
                    bill += 120 * qty;
                    break;

                case 11:
                    bill += 200 * qty;
                    break;

                case 12:
                    bill += 200 * qty;
                    break;

                default:
                    printf("Invalid choice\n");
    }
    break;

    
     case 4:
            
              printf("********This is the Soft Dinks section*******\n");

            printf("10. Mountain Dew - Rs 60\n");
            printf("11. Maaza - Rs 60\n");
            printf("12.  Fanta- Rs 60\n");

            printf("Enter the drink: ");
            scanf("%d", &sch);

            printf("Enter How many bottles: ");
            scanf("%d", &qty);
            
             switch (sch) {

                case 10:
                    bill += 60 * qty;
                    break;

                case 11:
                    bill += 60 * qty;
                    break;

                case 12:
                    bill += 60 * qty;
                    break;

                default:
                    printf("Invalid choice\n");
    }
    break;
    
     case 5:
            
              printf("********This is the Pastry section*******\n");

            printf("10. Chocolate Pastry - Rs 50\n");
            printf("11. Vanella - Rs 60\n");

            printf("Enter Flavour: ");
            scanf("%d", &sch);

            printf("Enter How many pieces: ");
            scanf("%d", &qty);
            
             switch (sch) {

                case 10:
                    bill += 50 * qty;
                    break;

                case 11:
                    bill += 60 * qty;
                    break;

                default:
                    printf("Invalid choice\n");
    }
    break;
     default:
        printf("That was all we had!\n");
    }
printf("Any more orders? -Y/y- for more\n");
scanf(" %c", &more);}
while(more == 'y' || more == 'Y');
    printf("\nTotal Bill: Rs %.2f\n", bill);

    return 0;
}
