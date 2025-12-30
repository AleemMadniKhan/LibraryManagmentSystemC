#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int bookId[50];
int id, i;
char bookName[50][30];
char author[50][30];
int qty[50];
int count = 0;
int issueId[50];

void addBook();
void viewBook();
void searchBook();
void issueBook();
void returnBook();
void deleteBook();
void editBook();

void addBook()
{
    system("cls");
    int psudoId;
    if (count >= 50)
    {
        printf("Library is full\n");
    }
    else
    {

        printf("\n=================Add Book================\n");

        printf("Enter Book Id: ");
        scanf("%d", &psudoId);

        for (i = 0; i < count; i++)
        {

            if (psudoId == bookId[i])
            {
                printf("Id already exist!\n");
                        char addMore;
        printf("You want to add more books y/n: ");
        scanf(" %c", &addMore);
        if(addMore == 'y'){
        	addBook();
        	return;
		}
		else{
					printf("=========================================\n");
            printf("\n");
			system("pause");
			return;
		}
                system("pause");
                return;
            }
        }
        
        bookId[count] = psudoId;
        printf("Enter Book Name: ");
        scanf(" %[^\n]", bookName[count]);

        printf("Enter Author Name: ");
        scanf(" %[^\n]", author[count]);

        printf("Enter Quantity: ");
        scanf("%d", &qty[count]);

        count++;
        
        char addMore;
        printf("You want to add more books y/n: ");
        scanf(" %c", &addMore);
        if(addMore == 'y'){
        	addBook();
        	return;
		}
		else{
			printf("=========================================\n");
            printf("\n");
			system("pause");
			return;
		}
		
        printf("Book Added successfully!\n");

        printf("=========================================\n");
        printf("\n");
    }
    system("pause");
}

void viewBook()
{
    system("cls");
    printf("\n================View Book================\n");
    if (count == 0)
    {
        printf("No book found!\n");
        printf("=========================================\n");
    }
    for (i = 0; i < count; i++)
    {
        printf("Book Number %d\n", i + 1);
        printf("Book Id: %d\n", bookId[i]);
        printf("Book Name: %s\n", bookName[i]);
        printf("Author Name: %s\n", author[i]);
        printf("Quantity: %d\n", qty[i]);
        printf("\n");
    }
    printf("=========================================\n\n");
    system("pause");
}

void searchBook()
{
    system("cls");

    printf("\n===============Search Book===============\n");

    printf("Enter Book Id: ");
    scanf("%d", &id);

    for (i = 0; i < count; i++)
    {

        if (id == bookId[i])
        {
            printf("Book found!\n");
            printf("Book Name: %s\n", bookName[i]);
            printf("Author Name: %s\n", author[i]);
            printf("Quantity: %d\n", qty[i]);
            printf("=========================================\n\n");
            system("pause");
            return;
        }
    }

    printf("Book not found!\n");
    printf("=========================================\n\n");
    system("pause");
}

void issueBook()
{
    system("cls");
    printf("\n===============Issue Book================\n");
    printf("Enter Id: ");
    scanf("%d", &id);

    for (i = 0; i < count; i++)
    {

        if (id == bookId[i])
        {
            if (qty[i] > 0)
            {
                qty[i]--;
                printf("Book issued!\n");
                issueId[i] = bookId[i];
                printf("=========================================\n\n");
                system("pause");
                return;
            }
            else
            {
                printf("Book is Not Available!\n");
                printf("=========================================\n\n");
                system("pause");
                return;
            }
        }
    }
        printf("We don't have this book!\n");
        printf("=========================================\n\n");
    system("pause");
}
void returnBook()
{
    system("cls");

    printf("\n===============Return Book===============\n");
    printf("Enter id: ");
    scanf("%d", &id);

    for (i = 0; i < count; i++)
    {
        if (id == issueId[i])
        {
            qty[i]++;
            printf("Book returned!\n");
            printf("=========================================\n\n");
            system("pause");
            return;
        }
    }
    printf("You have entered wrong Id\n");
    printf("=========================================\n\n");
    system("pause");
}
void deleteBook()
{
    system("cls");

    printf("\n==============Delete Book================\n");
    printf("Enter id: ");
    scanf("%d", &id);

    for (i = 0; i < count; i++)
    {
        if (id == bookId[i])
        {

            for (int j = i; j < count - 1; j++)
            {

                bookId[j] = bookId[j + 1];
                qty[j] = qty[j + 1];
                issueId[j] = issueId[j + 1];

                strcpy(bookName[j], bookName[j + 1]);
                strcpy(author[j], author[j + 1]);
            }
            count--;
            printf("Book Deleted successfully!\n");
            printf("=========================================\n\n");
            system("pause");
            return;
        }
    }
    printf("Wrong Id.\n");
    printf("=========================================\n\n");
    system("pause");
}
void editBook()
{
    system("cls");
    int editChoice;
    printf("\n===============Edit Book================\n");
    printf("Enter Book ID to Edit: ");
    scanf("%d", &id);
    for (i = 0; i < count; i++)
    {
        if (id == bookId[i])
        {
            printf("Book Name: %s\n", bookName[i]);
            printf("Author Name: %s\n", author[i]);
            printf("Quantity: %d\n", qty[i]);
            printf("\n");
            printf("1. Edit Book Name\n");
            printf("2. Edit Author Name\n");
            printf("3. Edit Quantity\n");
            printf("4. Edit All\n");
            printf("Enter choice: ");
            scanf("%d", &editChoice);
            printf("\n");
            if (editChoice == 1)
            {
                printf("Enter new book Name: ");
                scanf(" %[^\n]", bookName[i]);
            }
            else if (editChoice == 2)
            {
                printf("Enter new Author Name: ");
                scanf(" %[^\n]", author[i]);
            }
            else if (editChoice == 3)
            {
                printf("Enter new Qunatity: ");
                scanf("%d", &qty[i]);
            }
            else if (editChoice == 4)
            {
                printf("Enter new book Name: ");
                scanf(" %[^\n]", bookName[i]);
                printf("Enter new Author Name: ");
                scanf(" %[^\n]", author[i]);
                printf("Enter new Quantity: ");
                scanf("%d", &qty[i]);
            }
            else
            {
                printf("Enter Valid choice");
                return;
                system("pause");
            }
            printf("=========================================\n\n");
            system("pause");
            return;
        }
    }
    printf("You have entered wrong Id\n");
    printf("=========================================\n\n");
    system("pause");
}
int main()
{
    int choice;

    while (1)
    {
        system("cls");
        printf("=========================================\n");
        printf("|\tLIBRARY MANAGEMENT SYSTEM\t|\n");
        printf("=========================================\n");
        printf("| 1. Add Book\t\t\t\t|\n");
        printf("| 2. View Book\t\t\t\t|\n");
        printf("| 3. Search Book\t\t\t|\n");
        printf("| 4. Issue Book\t\t\t\t|\n");
        printf("| 5. Return Book\t\t\t|\n");
        printf("| 6. Delete Book\t\t\t|\n");
        printf("| 7. Edit Book\t\t\t\t|\n");
        printf("| 8. Exit\t\t\t\t|\n");
        printf("=========================================\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        if (choice == 1)
            addBook();
        else if (choice == 2)
            viewBook();
        else if (choice == 3)
            searchBook();
        else if (choice == 4)
            issueBook();
        else if (choice == 5)
            returnBook();
        else if (choice == 6)
            deleteBook();
        else if (choice == 7)
            editBook();
        else if (choice == 8)
        {
            system("cls");
            printf("Program Ended!");
            break;
        }
        else
        {
            printf("Wrong choice \n");
        }
    }
    return 0;
}