#include<stdio.h>
#include<string.h>
#include<ctype.h>

int checkStrength(char pass[]);
int checkStrength(char pass[])
{
    int letter = 0, number = 0, special = 0;

    for (int i = 0; pass[i] != '\0'; i++)
    {
        if(isalpha(pass[i]))
            letter = 1;
        else if(isdigit(pass[i]))
            number = 1;
        else
            special = 1;
    }
    if(strlen(pass) >= 8 && letter && number && special)
        return 1;
    else
        return 0;
    
}

int main()
{
    char password[50] = "";  // means initially the password is empty ('\0').
    char input[50];
    int choice;

    while(1)
    {
        printf("\n1. Set Password\n");
        printf("2. Login\n");
        printf("3. Change Password\n");
        printf("4. Exit\n");

        printf("Enter choice: ");
        scanf("%d", &choice);

        if(choice == 1)
        {
            printf("Enter new password: ");
            scanf("%s", password);

            if(checkStrength(password))
                printf("Password set successfully.");
            else
                printf("Weak password\n");
        }

        else if(choice == 2)
        {
            int attempts = 3;
            while(attempts > 0)
            {
                printf("\nEnter password: ");
                scanf("%s", input);

                if(strcmp(password, input) == 0)
                {
                    printf("Login successfully\n");
                    break;
                }
                attempts--;
                printf("Wrong password. Attempts left : %d", attempts);
            }
            if(attempts == 0)
                printf("\nAccount locked!\n");
        }
        else if(choice == 3)
        {
            printf("Enter old password: ");
            scanf("%s", input);

            if(strcmp(password,input) == 0)
            {
                printf("Enter new password: ");
                scanf("%s", password);

                if(checkStrength(password))
                    printf("Password changed\n");
                else
                    printf("Weak password\n");
            }
            else 
                printf("Incorrect old password\n");
        }
        
        else if(choice == 4)
        {
            printf("Program exited\n");
            break;
        }
    }

    return 0;
}

