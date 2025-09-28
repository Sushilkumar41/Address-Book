#include "contact.h"
#include<ctype.h>

void listContacts(AddressBook *addressBook) 
{
    printf("Sr.No\t   Name\t\t\t   Phone no\t\tE-mail id\t\t\tCity_name\n\n");
    for(int i=0;i<addressBook->contactCount;i++)
    {
        printf("%-10d%-25s%-20s%-30s%-25s\n\n",addressBook->contacts[i].sr,addressBook->contacts[i].name,addressBook->contacts[i].phone,addressBook->contacts[i].email,addressBook->contacts[i].city);
    }
    printf("\n");
}

void createContact(AddressBook *addressBook) 
{
    char name[50],contact[20],email[50],city[10];
    printf("Enter Name: ");
    scanf(" %[^\n]",name);
    validate_name(addressBook,name);
   
    printf("Enter The Contact No: ");
    scanf(" %s",contact);
    validate_phone(addressBook,contact);
    exist(addressBook,contact);

    printf("Enter The E-mail: ");
    scanf(" %[^\n]",email);
    validate_mail(addressBook,email);
    exist(addressBook,email);

    printf("Enter The City_Name: ");
    scanf(" %[^\n]s",city);
    validate_city(addressBook,city);

    printf("Contact Is Created Succesfully\n\n");

    (addressBook->contacts[addressBook->contactCount].sr)=(addressBook->contactCount)+1;
    strcpy(addressBook->contacts[addressBook->contactCount].name, name);
    strcpy(addressBook->contacts[addressBook->contactCount].phone, contact);
    strcpy(addressBook->contacts[addressBook->contactCount].email, email);
    strcpy(addressBook->contacts[addressBook->contactCount].city, city);
    (addressBook->contactCount)++;
}

void searchContact(AddressBook *addressBook) 
{
    int option,i,flag=0;
    char name[30], contact[20],email[30],city[20];
    printf("1. Search By Name\n 2. Search By Contact\n 3. Search By E-mail\n 4. Search By City_name\n 5. Exit\n");
    printf("Enter Your Choice: ");
    scanf("%d",&option);
    switch(option)
    {
        case 1:
                printf("Enter The Name To Search: ");
                scanf(" %[^\n]",name);
                validate_name(addressBook,name);
               
                for(i=0;i<addressBook->contactCount;i++)
                { 
                    if(strstr(addressBook->contacts[i].name,name))
                    {
                        flag=1;
                        printf("%-10d%-25s%-20s%-30s%-25s\n\n",addressBook->contacts[i].sr,addressBook->contacts[i].name,addressBook->contacts[i].phone,addressBook->contacts[i].email,addressBook->contacts[i].city);
                    }
                }
                if(flag!=1)
                {
                    printf("Entered Name Is Not Found\n");
                    printf("Once Again Enter Your Choice To Search\n\n");
                    searchContact(addressBook);
                }
                break;

        case 2:
                printf("Enter Contact_no To Search: ");
                scanf(" %s",contact);
                validate_phone(addressBook,contact);
                 
                for(i=0;i<addressBook->contactCount;i++)
                {
                    if(strcmp(addressBook->contacts[i].phone,contact)==0)
                    {
                        flag=1;
                        printf("%-10d%-25s%-20s%-30s%-25s\n\n",addressBook->contacts[i].sr,addressBook->contacts[i].name,addressBook->contacts[i].phone,addressBook->contacts[i].email,addressBook->contacts[i].city);
                    }
                } 

                if(flag!=1)
                {
                    printf("Entered Contact Is Not Found\n");
                    printf("Once Again Enter Your Choice To Search\n\n");
                    searchContact(addressBook);
                }
                break;
   
        case 3:
                printf("Enter The E-mail To Search: ");
                scanf(" %s",email);
                validate_mail(addressBook,email);

                for(i=0;i<addressBook->contactCount;i++)
                {
                    if(strcmp(addressBook->contacts[i].email,email)==0)
                    {
                        flag=1;
                        printf("%-10d%-25s%-20s%-30s%-25s\n\n",addressBook->contacts[i].sr,addressBook->contacts[i].name,addressBook->contacts[i].phone,addressBook->contacts[i].email,addressBook->contacts[i].city);
                    } 
                }
                if(flag!=1)
                {
                    printf("Entered Email Is Not Found\n");
                    printf("Once Again Enter Your Choice To Search\n\n");
                    searchContact(addressBook);
                }
                break;
        
        case 4:
                printf("Enter City_name To Search: ");
                scanf(" %[^\n]",city);
                validate_city(addressBook,city);
               
                for(i=0;i<addressBook->contactCount;i++)
                { 
                    if(strstr(addressBook->contacts[i].city,city))
                    {
                        flag=1;
                        printf("%-10d%-25s%-20s%-30s%-25s\n\n",addressBook->contacts[i].sr,addressBook->contacts[i].name,addressBook->contacts[i].phone,addressBook->contacts[i].email,addressBook->contacts[i].city);
                    }
                }
                if(flag!=1)
                {
                    printf("Entered City_name Is Not Found\n");
                    printf("Once Again Enter Your Choice To Search\n\n");
                    searchContact(addressBook);
                }
                break; 

        case 5:
            break; 
          
        default:
            printf("Please Enter Valid Choice\n");
    }

}

void editContact(AddressBook *addressBook) 
{
    char name[50],contact[20],email[50],city[50];
    int option,count=0;

        printf("Choose option to Edit: \n1. Search Name to Edit\n2. Search Contact_no to Edit\n3. Search E-mail to Edit\n4. Search City_name to edit\n5. Exit\nEnter the option: ");
        scanf("%d",&option);
        switch(option)
        {
        case 1:
            count=0;
            printf("Search Name to Edit: ");
            scanf(" %[^\n]",name);
            validate_name(addressBook,name);
            for(int i=0;i<addressBook->contactCount;i++)
            {
                if(strstr(addressBook->contacts[i].name,name))
                {
                    count++;
                }
            }
            if(count==1){
                edit_contact(addressBook,name,count);
            }
            else if(count>1){
                edit_contact(addressBook,name,count);
            }
            else if(count==0){
                printf("Entered Name Is Not Found\n");
                printf("Once Again Enter Your Choice To Search\n\n");
                editContact(addressBook);
            }
            break;

        case 2:
            count=0;
            printf("Search Contact_no to Edit: ");
            scanf(" %s",contact);
            validate_phone(addressBook,contact);
            for(int i=0;i<addressBook->contactCount;i++)
            {
                if(strcmp(addressBook->contacts[i].phone,contact)==0)
                {
                    count++;
                }
            }
            if(count==1){
                edit_contact(addressBook,contact,count);
            }
            else if(count>1){
                edit_contact(addressBook,contact,count);
            }
            else if(count==0){
                printf("Entered Contact_no Is Not Found\n");
                printf("Once Again Enter Your Choice To Search\n\n");
                editContact(addressBook);;
            }
            break;

        case 3:
            count=0;
            printf("Search E-mail id to Edit: ");
            scanf(" %s",email);
            validate_mail(addressBook,email);
            for(int i=0;i<addressBook->contactCount;i++)
            {
                if(strcmp(addressBook->contacts[i].email,email)==0)
                {
                    count++;
                }
            }
            if(count==1){
                edit_contact(addressBook,email,count);
            }
            else if(count>1){
                edit_contact(addressBook,email,count);
            }
            else if(count==0){
                printf("Entered E-mail Is Not Found\n");
                printf("Once Again Enter Your Choice To Search\n\n");
                editContact(addressBook);
            }
            break;

        case 4:
            count=0;
            printf("Search City_name to Edit: ");
            scanf(" %[^\n]",city);
            validate_city(addressBook,city);
            for(int i=0;i<addressBook->contactCount;i++)
            {
                if(strcmp(addressBook->contacts[i].city,city)==0)
                {
                    count++;
                }
            }
            if(count==1){
                edit_contact(addressBook,city,count);
            }
            else if(count>1){
                edit_contact(addressBook,city,count);
            }
            else if(count==0)
            {
                printf("Entered City_name Is Not Found\n");
                printf("Once Again Enter Your Choice To Search\n\n");
                editContact(addressBook);
            }    
            break;

        case 5:
            break;

        default:
            printf("Invalid input.\n");
            break;
    }
}

void deleteContact(AddressBook *addressBook) 
{ 
    int option,choice;
    char name[30],contact[20],email[30],city[20];
    int flag=0,count=0,i=0,j=0,sr;
    printf("1. Delete By Name\n 2. Delete By Contact\n 3. Delete By City\n 4. Exit\n");
    printf("Enter your choice: ");
    scanf("%d",&option);
     
    switch(option)
    {
        case 1:
               printf("Search The Name To Remove: ");
               scanf(" %[^\n]s",name);
               validate_name(addressBook,name);
               
                for(i=0;i<addressBook->contactCount;i++)
                { 
                    if(strstr(addressBook->contacts[i].name,name))
                    {
                        count++;
                    }
                }

                if(count==1)
                {
                    for(i=0;i<addressBook->contactCount;i++)
                    { 
                       if(strstr(addressBook->contacts[i].name,name))
                       {
                            printf("Contact Found\n");
                            printf("%-10d%-25s%-20s%-30s%-25s\n\n",addressBook->contacts[i].sr,addressBook->contacts[i].name,addressBook->contacts[i].phone,addressBook->contacts[i].email,addressBook->contacts[i].city);
                            break;
                       }
                    }
                    
                    printf("Do You Want To Delete This Contact?\n Press 1.Yes\t 2.No\n");
                    scanf("%d",&choice);
                    if(choice==1)
                    {
                        delete_contact(addressBook,i);
                        printf("Contact Deleted Successfully\n");
                    }
                    else if(choice==2)
                    {
                        printf("Contact Is Not deleted\n");

                    }
                    else
                    {
                        printf("Invalid Choice\n");
                    }
                }
                else if(count>1)
                {
                    printf("Similar Contacts Found\n");
                    for(i=0;i<addressBook->contactCount;i++)
                    { 
                       if(strstr(addressBook->contacts[i].name,name))
                       {
                            printf("%-10d%-25s%-20s%-30s%-25s\n\n",addressBook->contacts[i].sr,addressBook->contacts[i].name,addressBook->contacts[i].phone,addressBook->contacts[i].email,addressBook->contacts[i].city);
                       }
                    }
                    printf(" Please Enter The Sr_no:\n ");
                    scanf("%d",&sr);
                    for(i=0;i<addressBook->contactCount;i++)
                    { 
                       if((sr==addressBook->contacts[i].sr) && ((strstr(addressBook->contacts[i].name,name)) || (strcmp(addressBook->contacts[i].phone,contact)==0)))
                       {
                            flag=1;
                            break;
                       }
                    }   
                    if(flag==1)
                    {
                        printf("Do You Want To Delete This Contact?\n Press 1.Yes\t 2.No\n");
                        scanf("%d",&choice);
                        if(choice==1)
                        {
                            delete_contact(addressBook,i);
                            printf("Contact Deleted Successfully\n");
                        }
                        else if(choice==2)
                        {
                            printf("Contact Is Not deleted\n");

                        }
                        else
                        {
                            printf("Invalid Choice\n");
                        }
                    }
                    else
                    {
                        printf("Entered Sr_no Is Not Similar\n");
                    }       
                }
                else
                {
                    printf("Entered Name Is Not Found\n");
                    printf("Once Again Enter Your Choice To Delete_Contact\n\n");
                    deleteContact(addressBook);
                }
               break;

        case 2:
               printf("Search The Contact To Remove: ");
               scanf(" %s",contact);
               validate_phone(addressBook,contact);
               
                for(i=0;i<addressBook->contactCount;i++)
                { 
                    if(strcmp(addressBook->contacts[i].phone,contact)==0)
                    {
                        count++;
                    }
                }

                if(count==1)
                {
                    for(i=0;i<addressBook->contactCount;i++)
                    { 
                       if(strcmp(addressBook->contacts[i].phone,contact)==0)
                       {
                            printf("Contact Found\n");
                            printf("%-10d%-25s%-20s%-30s%-25s\n\n",addressBook->contacts[i].sr,addressBook->contacts[i].name,addressBook->contacts[i].phone,addressBook->contacts[i].email,addressBook->contacts[i].city);
                            break;
                        }
                    }
                    
                    printf("Do You Want To Delete This Contact?\n Press 1.Yes\t 2.No\n");
                    scanf("%d",&choice);
                    if(choice==1)
                    {
                        delete_contact(addressBook,i);
                        printf("Contact Deleted Successfully\n");
                    }
                    else if(choice==2)
                    {
                        printf("Contact Is Not deleted\n");

                    }
                    else
                    {
                        printf("Invalid Choice\n");
                    }
                }
                else if(count>1)
                {
                    printf("Similar Contacts Found\n");
                    for(i=0;i<addressBook->contactCount;i++)
                    { 
                       if(strcmp(addressBook->contacts[i].phone,contact)==0)
                       {
                            printf("%-10d%-25s%-20s%-30s%-25s\n\n",addressBook->contacts[i].sr,addressBook->contacts[i].name,addressBook->contacts[i].phone,addressBook->contacts[i].email,addressBook->contacts[i].city);
                        }
                    }
                   
                    printf(" Please Enter The Sr_no:\n ");
                    scanf("%d",&sr);
                    for(i=0;i<addressBook->contactCount;i++)
                    { 
                       if((sr==addressBook->contacts[i].sr) && ((strstr(addressBook->contacts[i].name,name)) || (strcmp(addressBook->contacts[i].phone,contact)==0)))
                       {
                            flag=1;
                            break;
                       }
                    }    
                    if(flag==1)
                    {
                        printf("Do You Want To Delete This Contact?\n Press 1.Yes\t 2.No\n");
                        scanf("%d",&choice);
                        if(choice==1)
                        {
                            delete_contact(addressBook,i);
                            printf("Contact Deleted Successfully\n");
                        }
                        else if(choice==2)
                        {
                            printf("Contact Is Not deleted\n");

                        }
                        else
                        {
                            printf("Invalid Choice\n");
                        }
                    }
                    else
                    {
                        printf("Entered Sr_no Is Not Similar\n");
                    }                       
                }
                else
                {
                    printf("Entered Contact Is Not Found\n");
                    printf("Once Again Enter Your Choice To Delete_Contact\n\n");
                    deleteContact(addressBook);
                }
               break;
               
        case 3:
               printf("Search The City_name To Remove: ");
               scanf(" %[^\n]s",city);
               validate_city(addressBook,city);
               
                for(i=0;i<addressBook->contactCount;i++)
                { 
                    if(strcmp(addressBook->contacts[i].city,city)==0)
                    {
                        count++;
                    }
                }

                if(count==1)
                {
                    for(i=0;i<addressBook->contactCount;i++)
                    { 
                       if(strcmp(addressBook->contacts[i].city,city)==0)
                       {
                            printf("Contact Found\n");
                            printf("%-10d%-25s%-20s%-30s%-25s\n\n",addressBook->contacts[i].sr,addressBook->contacts[i].name,addressBook->contacts[i].phone,addressBook->contacts[i].email,addressBook->contacts[i].city);
                            break;
                        }
                    } 
                        printf("Do You Want To Delete The Contact?\n Press 1.Yes\t 2.No\n");
                        scanf("%d",&choice);
                        printf("%d\n",i);
                        if(choice==1)
                        {
                            delete_contact(addressBook,i);
                            printf("Contact Deleted Successfully\n");
                        }
                        else if(choice==2)
                        {
                            printf("Contact Is Not deleted\n");

                        }
                        else
                        {
                            printf("Invalid Choice\n");
                        }   
                }
                else if(count>1)
                {
                    printf("Similar Contacts Found\n");
                    for(i=0;i<addressBook->contactCount;i++)
                    { 
                       if(strcmp(addressBook->contacts[i].city,city)==0)
                       {
                            printf("%-10d%-25s%-20s%-30s%-25s\n\n",addressBook->contacts[i].sr,addressBook->contacts[i].name,addressBook->contacts[i].phone,addressBook->contacts[i].email,addressBook->contacts[i].city);
                        }
                    }
                   
                    printf(" Please Enter The Sr_no:\n ");
                    scanf("%d",&sr);
                    for(i=0;i<addressBook->contactCount;i++)
                    { 
                       if((sr==addressBook->contacts[i].sr) && ((strstr(addressBook->contacts[i].name,name)) || (strcmp(addressBook->contacts[i].phone,contact)==0)))
                       {
                            flag=1;
                            break;
                       }
                    }    
                    if(flag==1)
                    {
                        printf("Do You Want To Delete This Contact?\n Press 1.Yes\t 2.No\n");
                        scanf("%d",&choice);
                        if(choice==1)
                        {
                            delete_contact(addressBook,i);
                            printf("Contact Deleted Successfully\n");
                        }
                        else if(choice==2)
                        {
                            printf("Contact Is Not deleted\n");

                        }
                        else
                        {
                            printf("Invalid Choice\n");
                        }
                    }
                    else
                    {
                        printf("Entered Sr_no Is Not Similar\n");
                    }       
                }
                else
                {
                    printf("Entered City_name Is Not Found\n");
                    printf("Once Again Enter Your Choice To Delete_Contact\n\n");
                    deleteContact(addressBook);
                }    
            break;               
        case 4:
            break; 
               
        default:
            printf("Please Enter Valid Option\n");       
    }
}

int validate_name(AddressBook *addressBook,char name[])
{
    for(int i=0;name[i]!='\0';i++)
    {
        if(isalpha(name[i])==0 && name[i]!=' ')
        {
            printf("Please Enter Valid Name: ");
            scanf(" %[^\n]s",name);
            return validate_name(addressBook,name);    
        }
    }
    return 0;
}
int validate_phone(AddressBook *addressBook,char contact[])
{
    int count=strlen(contact);
    if(count!=10 || contact[0]=='0')
    {
        printf("Please Enter Valid Contact_no: ");
        scanf(" %s",contact);
        return validate_phone(addressBook,contact);
    }
    for(int i=0;i<count;i++)
    {
        if(!isdigit(contact[i]))
        {
            printf("Please Enter Valid Contact_no: ");
            scanf(" %s",contact);
            return validate_phone(addressBook,contact);
        }
    }
    return 0;
}

void validate_mail(AddressBook *addressBook,char email[])
{
    int flag=0,count=0,valid=0,num=0,count1=0,size;
    if((email[0]>='a' && email[0]<='z'))
    {
        flag=1;
    }
    for(int i=0;email[i]!='\0';i++)
    {  
        if((email[i]=='@') && (email[i+1]>='a' && email[i+1]<='z'))
        {
            count=1;  
        }
        if(email[i]=='@')
        {
            num++;
        }
        if(email[i]==' ')
        {
            count1=1;
        }
    }
    size=strlen(email);
    if(email[size-4]=='.' && email[size-3]=='c' && email[size-2]=='o' && email[size-1]=='m')
    {
        valid=1;
    }
    if(flag==1 && count==1 && valid==1 && num==1 && count1==0)
    {
        return;
    }
    else
    {
        printf("Please Enter valid E-mail: ");
        scanf(" %[^\n]",email);
        validate_mail(addressBook,email);
    }
}

int validate_city(AddressBook *addressBook,char city[])
{
    int flag=0;
    for(int i=0;city[i]!='\0';i++)
    {
        if(isalpha(city[i])==0)
        {
           printf("Please Enter Valid City_name: ");
           scanf(" %[^\n]",city);
           return validate_city(addressBook,city);    
        }
    }
    return 0;  
}

void delete_contact(AddressBook *addressBook,int size)
{
   int j;

   for(j=size;j<addressBook->contactCount-1;j++)
   {
        (addressBook->contacts[j+1].sr)--;
        addressBook->contacts[j]=addressBook->contacts[j+1];
   }               
    addressBook->contactCount--;        
}

void exist(AddressBook *addressBook,char name[])
{
    int flag=0,count=0;
    for(int i=0;i<addressBook->contactCount;i++)
    {
        if(strcmp(addressBook->contacts[i].phone,name)==0)
        {
            flag=1;
            break;
        }
        else if(strcmp(addressBook->contacts[i].email,name)==0)
        {
            count++;
            break;
        }
    }

    if(flag==1)
    {
        printf("Entered Contact_no Is Already Exist\n Please Enter Another Contact_no: ");
        scanf(" %s",name);
        validate_phone(addressBook,name);
        exist(addressBook,name);
    }

    if(count==1)
    {
        printf("Entered E-mail Is Already Exist\n Please Enter Another E-mail: ");
        scanf(" %s",name);
        validate_mail(addressBook,name);
        exist(addressBook,name);
    }
}

void edit_contact(AddressBook *addressBook, char contact[], int count)
{
    char name[50],phone[20],email[50],city[50];
    int op,flag,sr;
    printf("%d Contacts found.\n",count);
    for(int i=0;i<addressBook->contactCount;i++)
    { 
        if((strstr(addressBook->contacts[i].name,contact)) || (strcmp(addressBook->contacts[i].phone,contact)==0) || (strcmp(addressBook->contacts[i].email,contact)==0) || (strcmp(addressBook->contacts[i].city,contact)==0))
        {
            printf("%-10d%-25s%-20s%-30s%-25s\n\n",addressBook->contacts[i].sr,addressBook->contacts[i].name,addressBook->contacts[i].phone,addressBook->contacts[i].email,addressBook->contacts[i].city);
        }
    }
    printf("Choose option to Edit: \n1. Edit Name\n2. Edit Phone\n3. Edit E-mail\n4. Edit City_name\n5. Exit\nEnter the option: ");
    scanf("%d",&op);
    switch(op)
    {
        case 1:
            if(count==1)
            {
                for(int i=0;i<addressBook->contactCount;i++)
                {
                    if((strstr(addressBook->contacts[i].name,contact)) || (strcmp(addressBook->contacts[i].phone,contact)==0) || (strcmp(addressBook->contacts[i].email,contact)==0) || (strcmp(addressBook->contacts[i].city,contact)==0))
                    {
                        printf("Enter Name to update: ");
                        scanf(" %[^\n]",name);
                        validate_name(addressBook,name);
                        strcpy(addressBook->contacts[i].name,name);
                        printf("Data updated successflly.\nUpdated data.\n");
                        printf("%-10d%-25s%-20s%-30s%-25s\n\n",addressBook->contacts[i].sr,addressBook->contacts[i].name,addressBook->contacts[i].phone,addressBook->contacts[i].email,addressBook->contacts[i].city);
                        break;
                    }
                }
            }
            else if(count>1)
            {
                printf("Select Serial number to Edit: ");
                scanf("%d",&sr);
                for(int i=0;i<addressBook->contactCount;i++)
                {
                    flag=0;
                    if((sr==addressBook->contacts[i].sr) && (strstr(addressBook->contacts[i].name,contact) || (strcmp(addressBook->contacts[i].phone,contact)==0) || (strcmp(addressBook->contacts[i].email,contact)==0) || (strcmp(addressBook->contacts[i].city,contact)==0)))
                    {
                        printf("Contact found.\nContact data:\n");
                        printf("%-10d%-25s%-20s%-30s%-25s\n\n",addressBook->contacts[i].sr,addressBook->contacts[i].name,addressBook->contacts[i].phone,addressBook->contacts[i].email,addressBook->contacts[i].city);
                        printf("Enter Name to update: ");
                        scanf(" %[^\n]",name);
                        validate_name(addressBook,name);
                        strcpy(addressBook->contacts[i].name,name);
                        printf("Data updated successflly.\nUpdated data.\n");
                        printf("%-10d%-25s%-20s%-30s%-25s\n\n",addressBook->contacts[i].sr,addressBook->contacts[i].name,addressBook->contacts[i].phone,addressBook->contacts[i].email,addressBook->contacts[i].city);
                        break;
                    }
                    else
                    {
                       flag=1;
                    }
                }
                if(flag==1)
                {
                    printf("Wrong serial number entered.\n\n");
                }
            }
            break;

        case 2:
            if(count==1)
            {
                for(int i=0;i<addressBook->contactCount;i++)
                {
                    if((strstr(addressBook->contacts[i].name,contact)) || (strcmp(addressBook->contacts[i].phone,contact)==0) || (strcmp(addressBook->contacts[i].email,contact)==0) || (strcmp(addressBook->contacts[i].city,contact)==0))
                    {
                        printf("Enter Phone to update: ");
                        scanf(" %s",phone);
                        validate_phone(addressBook,phone);
                        exist(addressBook,phone);
                        strcpy(addressBook->contacts[i].phone,phone);
                        printf("Data updated successflly.\nUpdated data.\n");
                        printf("%-10d%-25s%-20s%-30s%-25s\n\n",addressBook->contacts[i].sr,addressBook->contacts[i].name,addressBook->contacts[i].phone,addressBook->contacts[i].email,addressBook->contacts[i].city);
                        break;
                    }
                }
            }
            else if(count>1)
            {
                printf("Select Serial number to Edit: ");
                scanf("%d",&sr);
                for(int i=0;i<addressBook->contactCount;i++)
                {
                    flag=0;
                    if((sr==addressBook->contacts[i].sr) && ((strstr(addressBook->contacts[i].name,contact)) || (strcmp(addressBook->contacts[i].phone,contact)==0) || (strcmp(addressBook->contacts[i].email,contact)==0) || (strcmp(addressBook->contacts[i].city,contact)==0)))
                    {
                        printf("Contact found.\nContact data:\n");
                        printf("%-10d%-25s%-20s%-30s%-25s\n\n",addressBook->contacts[i].sr,addressBook->contacts[i].name,addressBook->contacts[i].phone,addressBook->contacts[i].email,addressBook->contacts[i].city);
                        printf("Enter Phone to update: ");
                        scanf(" %s",phone);
                        validate_phone(addressBook,phone);
                        exist(addressBook,phone);
                        strcpy(addressBook->contacts[i].phone,phone);
                        printf("Data updated successflly.\nUpdated data.\n");
                        printf("%-10d%-25s%-20s%-30s%-25s\n\n",addressBook->contacts[i].sr,addressBook->contacts[i].name,addressBook->contacts[i].phone,addressBook->contacts[i].email,addressBook->contacts[i].city);
                        break;
                    }
                    else
                    {
                       flag=1;
                    }
                }
                if(flag==1)
                {
                    printf("Wrong serial number entered.\n\n");
                }
            }
            break;

        case 3:
            if(count==1)
            {
                for(int i=0;i<addressBook->contactCount;i++)
                {
                    if((strstr(addressBook->contacts[i].name,contact)) || (strcmp(addressBook->contacts[i].phone,contact)==0) || (strcmp(addressBook->contacts[i].email,contact)==0) || (strcmp(addressBook->contacts[i].city,contact)==0))
                    {
                        printf("Enter Email id to update: ");
                        scanf(" %s",email);
                        validate_mail(addressBook,email);
                        exist(addressBook,email);
                        strcpy(addressBook->contacts[i].email,email);
                        printf("Data updated successflly.\nUpdated data.\n");
                        printf("%-10d%-25s%-20s%-30s%-25s\n\n",addressBook->contacts[i].sr,addressBook->contacts[i].name,addressBook->contacts[i].phone,addressBook->contacts[i].email,addressBook->contacts[i].city);
                        break;
                    }
                }
            }
            else if(count>1)
            {
                printf("Select Serial number to Edit: ");
                scanf("%d",&sr);
                for(int i=0;i<addressBook->contactCount;i++)
                {
                    flag=0;
                    if((sr==addressBook->contacts[i].sr) && ((strstr(addressBook->contacts[i].name,contact)) || (strcmp(addressBook->contacts[i].phone,contact)==0) || (strcmp(addressBook->contacts[i].email,contact)==0) || (strcmp(addressBook->contacts[i].city,contact)==0)))
                    {
                        printf("Contact found.\nContact data:\n");
                        printf("%-10d%-25s%-20s%-30s%-25s\n\n",addressBook->contacts[i].sr,addressBook->contacts[i].name,addressBook->contacts[i].phone,addressBook->contacts[i].email,addressBook->contacts[i].city);
                        printf("Enter Email id to update: ");
                        scanf(" %s",email);
                        validate_mail(addressBook,email);
                        exist(addressBook,email);
                        strcpy(addressBook->contacts[i].email,email);
                        printf("Data updated successflly.\nUpdated data.\n");
                        printf("%-10d%-25s%-20s%-30s%-25s\n\n",addressBook->contacts[i].sr,addressBook->contacts[i].name,addressBook->contacts[i].phone,addressBook->contacts[i].email,addressBook->contacts[i].city);
                        break;
                    }
                    else
                    {
                       flag=1;
                    }
                }
                if(flag==1)
                {
                    printf("Wrong serial number entered.\n\n");
                }
            }
            break;

        case 4:
            if(count==1)
            {
                for(int i=0;i<addressBook->contactCount;i++)
                {
                    if((strstr(addressBook->contacts[i].name,contact))|| (strcmp(addressBook->contacts[i].phone,contact)==0) || (strcmp(addressBook->contacts[i].email,contact)==0) || (strcmp(addressBook->contacts[i].city,contact)==0))
                    {
                        printf("Enter City_name to update: ");
                        scanf(" %[^\n]",city);
                        validate_city(addressBook,city);
                        strcpy(addressBook->contacts[i].city,city);
                        printf("Data updated successflly.\nUpdated data.\n");
                        printf("%-10d%-25s%-20s%-30s%-25s\n\n",addressBook->contacts[i].sr,addressBook->contacts[i].name,addressBook->contacts[i].phone,addressBook->contacts[i].email,addressBook->contacts[i].city);
                        break;
                    }
                }
            }
            else if(count>1)
            {
                printf("Select Serial number to Edit: ");
                scanf("%d",&sr);
                for(int i=0;i<addressBook->contactCount;i++)
                {
                    flag=0;
                    if((sr==addressBook->contacts[i].sr) && ((strstr(addressBook->contacts[i].name,contact)) || (strcmp(addressBook->contacts[i].phone,contact)==0) || (strcmp(addressBook->contacts[i].email,contact)==0) || (strcmp(addressBook->contacts[i].city,contact)==0)))
                    {
                        printf("Contact found.\nContact data:\n");
                        printf("%-10d%-25s%-20s%-30s%-25s\n\n",addressBook->contacts[i].sr,addressBook->contacts[i].name,addressBook->contacts[i].phone,addressBook->contacts[i].email,addressBook->contacts[i].city);
                        printf("Enter City_name to update: ");
                        scanf(" %[^\n]",city);
                        validate_city(addressBook,city);
                        strcpy(addressBook->contacts[i].city,city);
                        printf("Data updated successflly.\nUpdated data.\n");
                        printf("%-10d%-25s%-20s%-30s%-25s\n\n",addressBook->contacts[i].sr,addressBook->contacts[i].name,addressBook->contacts[i].phone,addressBook->contacts[i].email,addressBook->contacts[i].city);
                        break;
                    }
                    else
                    {
                       flag=1;
                    }
                }
                if(flag==1)
                {
                    printf("Wrong serial number entered.\n\n");
                }
            }
            break;

        case 5:
            printf("Edit operation cancled.\n");
            break;

        default:
            printf("Invalid input.\n");
            break;
    }
}