#include "contact.h"
// Dummy contact data
static Contact dummyContacts[] = {
    {1.,"Sushilkumar Patil","9325881904","patilsushil4141@gmail.com","Ichalkaranji"},
    {2.,"Sammed Patil","9587654321","sampatil@gmail.com","Kolhapur"},
    {3.,"Pankaj Patil","7276723799","panku@patil.com","Shirol"},
    {4.,"Jaydatta Patil","3698520147","jaydyap@gmail.com","Sangali"},
    {5.,"Nikhil Chavan","1111111111","niks@gmail.com","Vadi"},
    {6.,"Omkar Deshpande","4444444444","om@kar.com","Takali"},
    {7.,"Shreyash Patil","3334445555","shree@patil.com","Satara"},
    {8.,"Ajinkya Kadam","2223334444","aj18@gmail.com","Kolhapur"},
    {9.,"Vijay Kambale","5556667777","viju@gmail.com","Ichalkaranji"},
    {10.,"Pranav Patil","1122334455","panya3@gmail.com","Shirol"},
    {11.,"Shrijeet Nadgouda","2233445566","shree28@gmail.com","Pune"},
    {12.,"Ms Dhoni","7777777777","msd7@dhoni.com","Satara"},
    {13.,"Sammed Patil","9325881904","sam@gmail.com","Kolhapur"},
    {14.,"Omkar Deshpande","9860827756","om@gmail.com","Sangali"},
    {15.,"Sammed Patil","9881844950","sam41@gmail.com","Kolhapur"},
    {16.,"Swapnil Shinde","9325881904","rutu@gmail.com","Satara"},
    {17.,"Prathamesh Shinde","9881844959","pathu7@gmail.com","Sangali"},
    {18.,"Virat Kohli","1234567891","vk18@gmail.com","Mumbai"},
    {19.,"Harsh Patil","4758690132","harshu@gmail.com","Pune"},
    {20.,"Prem Shirote","7666014983","prem45@gmail.com","Mumbai"}
};

void initialize(AddressBook *addressBook) 
{
    // assign 0 to addressBook->contactCount
   // call size of dummyContacts (10)
   //run a loop for size of dummyContacts (10 time)
        //1. copy dummyContacts[index] to addressbook->contacts[index]
        //2. inc (addressBook->contactCount)++
        
    addressBook->contactCount=0;
    int size=sizeof(dummyContacts)/sizeof(dummyContacts[0]);
        
    for(int i=0;i<size;i++)
    {
        addressBook->contacts[i]=dummyContacts[i];
        (addressBook->contactCount)++;
    }  
}