#include <stdio.h>
#include <string.h>

void reverseString(char str[])
{
    int i, j;
    char temp;

    j = strlen(str) - 1;

    for(i = 0; i < j; i++, j--)
    {
        temp = str[i];
        str[i] = str[j];
        str[j] = temp;
    }
}

int main()
{
    char str1[200], str2[100];
    int choice;

    do
    {
        printf("\n\n1. String Length");
        printf("\n2. String Concatenation");
        printf("\n3. String Copy");
        printf("\n4. String Comparison");
        printf("\n5. String Reverse");
        printf("\n6. Exit");

        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                printf("Enter string: ");
                scanf("%99s", str1);

                printf("Length = %d", (int)strlen(str1));
                break;

            case 2:
                printf("Enter first string: ");
                scanf("%99s", str1);

                printf("Enter second string: ");
                scanf("%99s", str2);

                strcat(str1, str2);

                printf("Concatenated string = %s", str1);
                break;

            case 3:
                printf("Enter string: ");
                scanf("%99s", str1);

                strcpy(str2, str1);

                printf("Copied string = %s", str2);
                break;

            case 4:
                printf("Enter first string: ");
                scanf("%99s", str1);

                printf("Enter second string: ");
                scanf("%99s", str2);

                if(strcmp(str1, str2) == 0)
                    printf("Strings are equal");
                else
                    printf("Strings are not equal");
                break;

            case 5:
                printf("Enter string: ");
                scanf("%99s", str1);

                reverseString(str1);

                printf("Reverse string = %s", str1);
                break;

            case 6:
                printf("Exiting program...");
                break;

            default:
                printf("Invalid choice");
        }

    } while(choice != 6);

    return 0;
}
