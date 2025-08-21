/*Tamim Al Mahi*/
#include<stdio.h>

void mainfunc(int user1[], int user2[], int input[]);
void userdata(int user, int bill, int promo);

int main() {

    int user1[2] = {1234, 5678};/*user1 userID, Password*/
    int user2[2] = {2345, 6789};/*User2 userID, Password*/
    char forget[2] = {'T', 'R'};
    char name;
    int input[2], id;

    printf("Welcome to the User Login System!\n");
    printf("Enter 1 to Log in, 2 to Forget Password: ");
    int choice;
    scanf("%d", &choice);
    printf("\n");

    if (choice == 1) {

    mainfunc(user1, user2, input);

    } else if (choice == 2) {

        printf("Forgot Password!\n");
        printf("\n");

        printf("Enter your UserID: ");
        scanf("%d", &id);

        printf("Enter 1st letter of your name: ");
        scanf(" %c", &name);

        if (id == user1[0] && name == forget[0])
        {
            printf("Your Password is: %d\n", user1[1]);
        } else if (id == user2[0] && name == forget[1])
        {
            printf("Your Password is: %d\n", user2[1]);
        } else {
            printf("Invalid User!");
        }

        printf("\n");
        printf("*Log In Page*\n");
        
        mainfunc(user1, user2, input);

    }

return 0;
}

void userdata(int user, int bill, int promo) {
    int disPromo, disUser;
    if (promo == 1122)
    {
        disPromo = bill * 0.2; /*20% discount*/
    } else {
        disPromo = 0; /*No discount*/
    }

    if (user == 1)
    {
        disUser = bill * 0.0; /*0% discount*/
    } else if (user == 2) {
        disUser = bill * 0.15; /*15% discount*/
    }

    int totalDiscount = disPromo + disUser;
    int finalBill = bill - totalDiscount;

    printf("\n");
    printf("Final bill after discounts: %d\n", finalBill);
    printf("Total discount applied: %d\n", totalDiscount);
}

void mainfunc(int user1[], int user2[], int input[]){

    int user, bill, promo;
    printf("Enter your UserID: ");
    scanf("%d", &input[0]);
    printf("Enter your Password: ");
    scanf("%d", &input[1]);

        if (input[0] == user1[0] && input[1] == user1[1]) {

            user = 1;
            printf("Customer name: Tamim!\n");
            printf("Customer level - 1.\n");/*Customer Level 1 = 0% discount extra, 2 = 10% extra, 3 = 15% exta*/
            printf("\n");

            printf("Enter your bill amount: ");
            scanf("%d", &bill);

            printf("Enter your promo code: ");/*Use Promo Code 1122 to get extra 20% discount*/
            scanf("%d", &promo);

            userdata(user, bill, promo);

        } else if (input[0] == user2[0] && input[1] == user2[1]) {

            user = 2;
            printf("Customer name: Rohan!\n");
            printf("Customer level - 3.\n");
            printf("\n");

            printf("Enter your bill amount: ");
            scanf("%d", &bill);

            printf("Enter your promo code: ");/*Use Promo code if There is no promo enter '0'*/
            scanf("%d", &promo);

            userdata(user, bill, promo);

        } else
        {
            printf("Login failed!\n");
        }
}
