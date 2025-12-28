#include "gtest_lite.h"
#include "Contact.h"
#include "ContactList.h"
#include "Phonebook.h"

/*TEST(ContactTest, IsPropertyEqualTo_ValidProperty) {
    Contact contact("John Doe", "John", "123 Main St", "123456789", "987654321");
    EXPECT_TRUE(contact.IsPropertyEqualTo("Name", "John Doe"));
    EXPECT_TRUE(contact.IsPropertyEqualTo("Nickname", "John"));
    EXPECT_TRUE(contact.IsPropertyEqualTo("Email", "john@example.com"));
    EXPECT_TRUE(contact.IsPropertyEqualTo("PrivateNumber", "123456789"));
    EXPECT_TRUE(contact.IsPropertyEqualTo("WorkNumber", "987654321"));
}

TEST(ContactTest, IsPropertyEqualTo_InvalidProperty) {
    Contact contact("John Doe", "John", "123 Main St", "123456789", "987654321");
    EXPECT_FALSE(contact.IsPropertyEqualTo("InvalidProperty", "Value"));
}

TEST(ContactTest, IsEverythingValid_ValidContact) {
    Contact contact("John Doe", "John", "123 Main St", "123456789", "987654321");
    EXPECT_TRUE(contact.IsEverythingValid());
}

TEST(ContactTest, IsEverythingValid_InvalidContact) {
    Contact contact("", "", "", "", "");
    EXPECT_FALSE(contact.IsEverythingValid());
}

TEST(ContactListTest, AddContactToList) {
    ContactList contactList;
    Contact contact("John Doe", "John", "123 Main St", "123456789", "987654321");
    contactList.AddContactToList(contact);
    EXPECT_EQ(contactList.GetSize(), 1);
}

TEST(ContactListTest, FindContactInList_ExistingContact) {
    ContactList contactList;
    Contact contact("John Doe", "John", "123 Main St", "123456789", "987654321");
    contactList.AddContactToList(contact);
    Contact* foundContact = contactList.FindContactInList("John");
    EXPECT_TRUE(foundContact != nullptr);
    EXPECT_EQ(foundContact->getPropertyName(0), "Name");
    EXPECT_EQ(foundContact->getPropertyValue(0), "John Doe");
}

TEST(ContactListTest, FindContactInList_NonExistingContact) {
    ContactList contactList;
    Contact* foundContact = contactList.FindContactInList("NonExisting");
    EXPECT_TRUE(foundContact == nullptr);
}

TEST(PhonebookTest, AddContact_ValidContact) {
    Phonebook phonebook;
    Contact contact("John Doe", "John", "123 Main St", "123456789", "987654321");
    EXPECT_TRUE(phonebook.AddContact(contact));
}

TEST(PhonebookTest, AddContact_InvalidContact) {
    Phonebook phonebook;
    Contact contact("", "", "", "", "");
    EXPECT_FALSE(phonebook.AddContact(contact));
}*/

