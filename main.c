#include "contact.h"

int main()
{
    AddressBook addressbook;
    load_contacts(&addressbook);
    initialize(&addressbook); 
{  
    int option;
    do
    {
        printf("Choose The Option From Below: \n ");
        printf("1. Create Contact\n 2. Search Contact\n 3. Edit Contact\n 4. Delete Contact\n 5. List Contact\n 6. Save\n 7. Exit\n");
        printf("Enter Your Choice: ");
        scanf("%d",&option);
        printf("\n");
        switch(option)
        {
            case 1:
                printf("----------Creating  Contact----------\n");
                createContact(&addressbook); 
                break;

            case 2:
                printf("----------Searching Contact----------\n");
                searchContact(&addressbook);
                break;
            case 3:
                printf("----------Editing Contact----------\n");
                editContact(&addressbook);
                break;
            case 4:
                printf("----------Deleting Contact----------\n");
                deleteContact(&addressbook);
                break;
            case 5:
                printf("--------Listing Contacts--------\n\n");
                listContacts(&addressbook);
                break;
            case 6:
                save_contact(&addressbook);
                break;
            case 7:    
                printf("Exit...\nThank You For Visiting\n");
                break;
            default:
                printf("Enter the valid option\n\n");
                break;
        }
    
    } while (option!=7);
    return 0;       
}

}
