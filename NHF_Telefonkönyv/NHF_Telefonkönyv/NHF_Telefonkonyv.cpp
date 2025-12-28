// NHF_Telefonkönyv.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include "memtrace.h"
#include "Phonebook.h"
#include "PhonebookHandler.h"
#include "gtest_lite.h"

int main()
{
#ifdef CPORTA
    //TESZT

    TEST(ContactTest, IsPropertyEqualTo_InvalidProperty) {
        Contact contact("John Doe", "John", "johndoe@freemail.hu", "123456789", "987654321");
        EXPECT_FALSE(contact.IsPropertyEqualTo("InvalidProperty", "Value"));
    }ENDM;

    TEST(ContactTest, IsEverythingValid_ValidContact) {
        Contact contact("John Doe", "John", "johndoe@gmail.com", "+123456789", "+987654321");
        EXPECT_TRUE(contact.IsEverythingValid());
    }ENDM;

    TEST(ContactTest, IsEverythingValid_InvalidContact) {
        Contact contact("", "", "", "", "");
        EXPECT_FALSE(contact.IsEverythingValid());
    }ENDM;

    TEST(ContactListTest, AddContactToList) {
        ContactList contactList;
        Contact contact("John Doe", "John", "johndoe123@gmail.com", "123456789", "987654321");
        contactList.AddContactToList(contact);
        EXPECT_EQ(contactList.GetSize(), 1);
    }ENDM;

    TEST(ContactListTest, FindContactInList_ExistingContact) {
        ContactList contactList;
        Contact contact("John Doe", "John", "johndoe@gmail.com", "123456789", "987654321");
        contactList.AddContactToList(contact);
        Contact* foundContact = contactList.FindContactInList("John");
        EXPECT_TRUE(foundContact != nullptr);
        EXPECT_EQ(foundContact->getPropertyName(0), "Name");
        EXPECT_EQ(foundContact->getPropertyValue(0), "John Doe");
    }ENDM;

    TEST(ContactListTest, FindContactInList_NonExistingContact) {
        ContactList contactList;
        Contact* foundContact = contactList.FindContactInList("NonExisting");
        EXPECT_TRUE(foundContact == nullptr);
    }ENDM;

    TEST(PhonebookTest, AddContact_ValidContact) {
        Phonebook phonebook;
        Contact contact("John Doe", "John", "johndoe123@gmail.com", "+123456789", "+987654321");
        EXPECT_TRUE(phonebook.AddContact(contact));
    }ENDM;

    TEST(PhonebookTest, AddContact_InvalidContact) {
        Phonebook phonebook;
        Contact contact("", "", "", "", "");
        EXPECT_FALSE(phonebook.AddContact(contact));
    }ENDM;

#else
    //menü
    PhonebookHandler Catalogue;
    Catalogue.Run();
#endif // !C_PORTA

}
// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
