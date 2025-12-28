#include "Contact.h"
#include "ContactList.h"
#include "ContactListItem.h"
#include "Phonebook.h"
#include "gtest_lite.h"
#include "Property.h"
#include "string.h"
#include "Test.h"
void Test::AddContactTest()
{
	Phonebook p;
	String name("János Péter"), nickname("Pisti"), address("janospisti@gmail.com"), privNumber("+36 30 123 1312"), workNumber("+36 46 111 2222");
	Contact contact(name, nickname, address, privNumber, workNumber);
	p.AddContact(contact);
	p.ListContacts();
}
void Test::RemoveContactTest()
{
	Phonebook p;
	String name("János Péter"), nickname("Pisti"), address("janospisti@gmail.com"), privNumber("+36 30 123 1312"), workNumber("+36 46 111 2222");
	Contact contact(name, nickname, address, privNumber, workNumber);
	p.AddContact(contact);
	p.ListContacts();
	p.RemoveContact(nickname);
	p.ListContacts();
}
void Test::UpdateContactTest()
{
	Phonebook p;
	String name("János Péter"), nickname("Pisti"), address("janospisti@gmail.com"), privNumber("+36 30 123 1312"), workNumber("+36 46 111 2222");
	Contact contact(name, nickname, address, privNumber, workNumber);
	String Newname("Péter Péter");
	p.AddContact(contact);
	p.UpdateProperty(nickname, Name_Idx, Newname);
	p.ListContacts();
}
void Test::AddPropertyTest()
{
	Phonebook p;
	String name("János Péter"), nickname("Pisti"), address("janospisti@gmail.com"), privNumber("+36 30 123 1312"), workNumber("+36 46 111 2222");
	Contact contact(name, nickname, address, privNumber, workNumber);
	String newPropertyName("Home Address");
	String value("Leányka utca 6.");
	p.AddContact(contact);
	p.AddProperty(nickname, newPropertyName, value);
	p.ListContacts();
}
void Test::IsEverythingValidTest()
{
	Phonebook p;
	String name("jánospéter"), nickname("Pisti"), address("janospisti.gmail@com"), privNumber("36 30 123 1312"), workNumber("36 46 111 2222");
	Contact contact(name, nickname, address, privNumber, workNumber);
	p.AddContact(contact);
	p.ListContacts();
}
void Test::IsItUniqueTest()
{
	Phonebook p;
	String name("János Péter"), nickname("Pisti"), address("janospisti@gmail.com"), privNumber("+36 30 123 1312"), workNumber("+36 46 111 2222") , name2("Szent István");
	Contact contact(name, nickname, address, privNumber, workNumber);
	p.AddContact(contact);
	p.ListContacts();
	Contact contact2(name2, nickname, address, privNumber, workNumber);
	p.AddContact(contact2);
	p.ListContacts();
}