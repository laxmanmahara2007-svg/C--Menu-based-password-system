#include<stdio.h>
#include<string.h>
#include<ctype.h>

int checkstrength(char pass[]);
int checkstrength(char pass[])
{
    int letter = 0, digits = 0, special = 0;

    for (int i = 0; pass[i] != '\0'; i++)
    {
        if(isalpha(pass[i]))
            letter = 1;
        else if(isdigit(pass[i]))
            digits = 1;
        else    
            special = 1;
    }
    if(strlen(pass) >= 8 && letter && digits && special)
        return 1;
    else
        return 0;

}

int main()
{
    char password[50] = "";
    char input[50];
    int choice;

    while(1)
    {
        printf("\n1.Set Password\n");
        printf("2.Login\n");
        printf("3.Change Password\n");
        printf("4.Exit\n");

        printf("Enter choice: ");
        scanf("%d", &choice);

        if(choice == 1)
        {
            printf("Enter new password: ");
            scanf("%s", &password);

            if(checkstrength(password))
                printf("Password set successfully.\n");
            else   
                printf("Weak Password.\nSet again\n");
        }
        else if(choice == 2)
        {

            if(strlen(password) == 0)
            {
                printf("No password set yet.\n");
                continue;
            }

            int attempts = 3;
            while(attempts > 0)
            {
                printf("Enter Password: ");
                scanf("%s", input);

                if(strcmp(password,input) == 0)
                {
                    printf("Login successfully.\n");
                    break;
                }
                attempts--;
                printf("Wrong Password. Attempts Left = %d\n", attempts);
            }
                if(attempts == 0)
                    printf("Account locked. Try Again later.\n");
        }

        else if(choice == 3)
        {
            printf("Enter old password: ");
            scanf("%s", input);

            if(strcmp(password, input) == 0)
            {
                printf("Enter new password: ");
                scanf("%s", password);

                if(checkstrength(password))
                    printf("Password changed successfully.\n");
                else
                    printf("Weak password.\n");
            }
            else    
                printf("Incorrect password.\n");
        }

        else if(choice == 4)
        {
            printf("Program Exited!\n");
            break;
        }
    }
    
    return 0;
}
