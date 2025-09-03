/*Tamim Al Mahi*/
#include<stdio.h>
#include<string.h>

struct account
{
    int userID;
    int password;
    char name;
};

void mainfunc(struct account user1, struct account user2, struct account user3);
void userdata(int user, int bill, int promo);
struct account signup(struct account user1, struct account user2);
int login(struct account user1, struct account user2, struct account user3);
int encrypt(int temp);
int decrypt(int temp);

int main() {
    
    struct account user1;
    struct account user2;
    struct account user3;
    
    user1.userID = 1234;
    user1.password = encrypt(5678);
    user1.name = 'T';

    user2.userID = 2345;
    user2.password = encrypt(6789);
    user2.name = 'R';

    int input[2], id;
    char name;

    printf("*****Welcome to the User Login System!*****\n");
    printf("Enter 1 to Log in, 2 to Forget Password, 3 to Sign-Up: ");
    int choice;
    scanf("%d", &choice);
    printf("\n");

    if (choice == 1) {

    printf("\n\n");
    mainfunc(user1, user2, user3);

    } else if (choice == 2) {

        printf("\n\n");
        printf("*****Forgot Password!*****\n");

        printf("Enter your UserID: ");
        scanf("%d", &id);

        printf("Enter 1st letter of your name: ");
        scanf(" %c", &name);

        if (id == user1.userID && name == user1.name)
        {

            printf("Your Password is: %d\n", user1.password);
        
        } else if (id == user2.userID && name == user2.name)
        {

            printf("Your Password is: %d\n", decrypt(user2.password));
        
        } else {
            
            printf("Invalid User!");
        
        }

        printf("\n\n");
        mainfunc(user1, user2, user3);

    } else if (choice == 3)
    {

        user3 = signup(user1, user2);
        printf("\n");
        mainfunc(user1, user2, user3);
    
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
        
        printf("\n\n");
        printf("User name: Tamim\n");
        printf("User level - 1\n");
        disUser = bill * 0.0; /*0% discount*/

    } else if (user == 2) {
        
        printf("\n\n");
        printf("User name: Rohan\n");
        printf("User level - 3\n");
        disUser = bill * 0.15; /*15% discount*/
    
    } else if (user == 3)
    {

        printf("\n\n");
        printf("Congratulations 10%% discount for new user!!");
        disUser = bill * 0.1; /*10% discount for new user*/
    
    }
    
    int totalDiscount = disPromo + disUser;
    int finalBill = bill - totalDiscount;

    printf("\n");
    printf("Final bill after discounts: %d\n", finalBill);
    printf("Total discount applied: %d\n", totalDiscount);

}

void mainfunc(struct account user1, struct account user2, struct account user3){

    int bill, promo;

    int user = login(user1, user2, user3);

    printf("\n");
    printf("Enter bill: ");
    scanf("%d", &bill);

    printf("\n");
    printf("Enter promo: ");
    scanf("%d", &promo);

    userdata(user, bill, promo);

}

struct account signup(struct account user1, struct account user2) {
    
    struct account user3;
    int repass;

    printf("\n\n");
    printf("*****Sign-Up*****\n");
    printf("Enter userID(4 int numbers): ");
    scanf("%d", &user3.userID);
    
    if (user3.userID == user1.userID || user3.userID == user2.userID)
    {

        printf("This userID is already been taken!!!\n");
        printf("Please use another userID\n");
        signup(user1, user2);
    
    } else 
    {
    
        printf("\n");
        printf("Enter password(4 int numbers): ");
        scanf("%d", &user3.password);

        printf("\n");
        printf("Re-enter password: ");
        scanf("%d", &repass);

        printf("\n");
        printf("Enter 1st letter of your name: ");
        getchar();
        scanf("%c", &user3.name);
    
    
       if (user3.password == repass)
       {
            printf("\n");
            printf("***Account Creation Successful***\n");
            printf("%d  %d\n", user3.userID, user3.password);
    
            user3.password = encrypt(user3.password);
            return user3;

       } else
       {
            printf("\n");
            printf("***Account Creation Failed***\n");
            printf("Don't Worry!\n");
            printf("Let's Create this again!!\n");
            printf("%d  %d", user3.password, repass);

            signup(user1, user2);

        }

    }
    
}

int login(struct account user1, struct account user2, struct account user3) {

    int input[2];
    int user;

    printf("\n\n");
    printf("*****Log In*****\n");

    printf("\n");
    printf("Enter your UserID: ");
    scanf("%d", &input[0]);
    printf("Enter your Password: ");
    scanf("%d", &input[1]);

    input[1] = encrypt(input[1]);
    
    if (input[0] == user1.userID && input[1] == user1.password)
    {

        printf("***Log-in Successful!***\n");
        user = 1;
    
    } else if (input[0] == user2.userID && input[1] == user2.password)
    {
        
        printf("***Log-in Successful!***\n");
        user = 2;
    
    } else if (input[0] == user3.userID && input[1] == user3.password)
    {
        
        printf("***Log-in Successful!***\n");
        user = 3;
    
    } else 
    {
        
        printf("***Log-in Failed!***\n");
    
    }

    return user;

}

int encrypt(int temp) {
    int pass = temp + 9098;
    return pass;
}

int decrypt(int temp) {
    int pass = temp - 9098;
    return pass;
}
