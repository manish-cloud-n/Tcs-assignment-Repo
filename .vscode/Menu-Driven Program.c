#include <stdio.h>

int main()
{
    int choice, n, i, flag, temp, rem, rev, a, b, c;

    do
    {
        printf("\n===== MENU =====\n");
        printf("1. Check if a number is prime\n");
        printf("2. Generate Fibonacci series\n");
        printf("3. Check if a number is palindrome\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                printf("Enter a number: ");
                scanf("%d", &n);

                flag = 1;

                if(n <= 1)
                    flag = 0;
                else
                {
                    for(i = 2; i <= n / 2; i++)
                    {
                        if(n % i == 0)
                        {
                            flag = 0;
                            break;
                        }
                    }
                }

                if(flag == 1)
                    printf("%d is a Prime number.\n", n);
                else
                    printf("%d is not a Prime number.\n", n);

                break;

            case 2:
                printf("Enter number of terms: ");
                scanf("%d", &n);

                a = 0;
                b = 1;

                printf("Fibonacci Series: ");

                for(i = 1; i <= n; i++)
                {
                    printf("%d ", a);
                    c = a + b;
                    a = b;
                    b = c;
                }

                printf("\n");
                break;

            case 3:
                printf("Enter a number: ");
                scanf("%d", &n);

                temp = n;
                rev = 0;

                while(n > 0)
                {
                    rem = n % 10;
                    rev = rev * 10 + rem;
                    n = n / 10;
                }

                if(temp == rev)
                    printf("%d is a Palindrome.\n", temp);
                else
                    printf("%d is not a Palindrome.\n", temp);

                break;

            case 4:
                printf("Exiting the program...\n");
                break;

            default:
                printf("Invalid choice! Please try again.\n");
        }

    } while(choice != 4);

    return 0;
}