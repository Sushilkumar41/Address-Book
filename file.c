#include "contact.h"
#include<ctype.h>

void load_contacts(AddressBook *addressBook)
{
    FILE *fptr=fopen("contacts.csv","r");
    if(fptr==NULL)
    {
        printf("Error, file not found!\n");
        return ;
    }
    fscanf(fptr,"#%d\n",&(addressBook->contactCount));
    for(int i=0;i<addressBook->contactCount;i++)
    {
        fscanf(fptr,"%d %[^,],%[^,],%[^,],%[^\n]",&addressBook->contacts[i].sr,addressBook->contacts[i].name,addressBook->contacts[i].phone,addressBook->contacts[i].email,addressBook->contacts[i].city);
    }
    fclose(fptr);
}

void save_contact(AddressBook *addressBook)
{
    FILE *fptr=fopen("contacts.csv","w");
    if(fptr==NULL)
    {
        printf("Error, file not found!\n");
        return ;
    }
    fprintf(fptr,"#%d\n",addressBook->contactCount);
    for(int i=0;i<addressBook->contactCount;i++)
    {
        fprintf(fptr,"%d %s,%s,%s,%s\n",addressBook->contacts[i].sr,addressBook->contacts[i].name,addressBook->contacts[i].phone,addressBook->contacts[i].email,addressBook->contacts[i].city);
    }
    fclose(fptr);
    printf("Contact Saved Successfully\n\n");
}