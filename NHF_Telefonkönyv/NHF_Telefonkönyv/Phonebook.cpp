#include "Phonebook.h"
#include "memtrace.h"
#include <fstream>
#include <iostream>
#include <sstream>
#include <string>
///Feldarabol egy sornyi szöveget a szeparátor alapján és String tömbbe teszi õket
String* Phonebook::Split(const String& line, const char& separator, int& number)
{
	const char* contactStr = line.c_str();
	int length = strlen(contactStr);

	int maxProperties = 1;
	for (int i = 0; i < length; ++i) {
		if (contactStr[i] == separator) {
			maxProperties++;
		}
	}
	number = maxProperties;

	String* properties = new String[maxProperties];
	int propertyCount = 0;

	int start = 0;
	for (int i = 0; i <= length; ++i) {
		if (contactStr[i] == separator || contactStr[i] == '\0') 
		{
			int segmentLength = i - start;
			char* segment = new char[segmentLength + 1];
			strncpy(segment, contactStr + start, segmentLength);
			segment[segmentLength] = '\0';

			properties[propertyCount] = segment;
			propertyCount++;

			delete[] segment;
			start = i + 1;
		}
	}
	return properties;
}
///Fájlból beolvassa az adatokat kontaktot csinál belõlük és a listához hozzáfûzi õket
void Phonebook::ReadFromFile()
{
	std::ifstream myfile("Phonebook.txt");
	std::string line;
	if (!myfile.is_open())
	{
		std::cout << "Nems ikerült megnyitni a fajlt.";
		return;
	}
	else
	{

	while (std::getline(myfile, line))
	{
		String lineStr = line.c_str();
		int numberOfProperties = 0;
		String* properties = Split(lineStr, ',', numberOfProperties);
		Contact c;
		for (int i = 0; i < numberOfProperties; i++)
		{
			int temp = 0;
			String* nameValuePair = Split(properties[i], ':', temp);
			c.AddProperty(nameValuePair[0], nameValuePair[1]);
			delete[] nameValuePair;
		}
		Contacts.AddContactToList(c);
		delete[] properties;
	}
	myfile.close();
	}
}
/// A telefomkönyv tartalmát belerja egy fájlba
void Phonebook::WriteToFile()
{
	std::ofstream outputFile("Phonebook.txt");
	if (!outputFile.is_open())
	{
		std::cout << "Nem nyitottad meg a fajlt amibe irni szeretnel! \n";
		return;
	}
	else
	{
		for (ContactListItem* Iter = Contacts.begin(); Iter != nullptr; Iter = Iter->next)
		{
			for (size_t i = 0; i < Iter->value.getNumberOfProperties(); i++)
			{
				outputFile << Iter->value.getPropertyName(i) << ":" << Iter->value.getPropertyValue(i) << " ";
				if (i >= 0 && i < Iter->value.getNumberOfProperties() - 1)
				{
					outputFile << ", ";
				}
			}
			outputFile << "\n";
		}
		outputFile.close();
	}
	
}
///Kilistázza a kontaktokat
void Phonebook::ListContacts() 
{
	for (ContactListItem* Iter = Contacts.begin(); Iter != nullptr; Iter = Iter->next)
	{
		Iter->value.WriteOut();
	}

}
///Hozzáad egy kontaktot a telefonkönyvhöz
bool Phonebook::AddContact(Contact newContact) 
{ 
	bool IsNickNameUnique = false;
	if (Contacts.FindContactInList(newContact.getPropertyValue(Nickname_idx)) == nullptr)
	{
		IsNickNameUnique = true;
	}
	if (newContact.IsEverythingValid() == true && IsNickNameUnique == true ) 
	{ 
		Contacts.AddContactToList(newContact); 
		return true;
	}
	if (IsNickNameUnique == false)
	{
		std::cout << "A becenev nem egyedi! \n";
	}
	return false;
}
///Kikeres egy kontaktot a telefonkönyvbõl
void Phonebook::SearchContact(const String& nickName) 
	{
		(Contacts.FindContactInList(nickName)->WriteOut());
	}
///Hozzáada egy egy tulajdonságot egy adott kontakthoz
void Phonebook::AddProperty(String& nickName, String& propertyName, String& value) 
{
	Contacts.FindContactInList(nickName)->AddProperty(propertyName, value);
}
/// Módosítja egy adott kontakt egyik tulajdonságát
void Phonebook::UpdateProperty(const String& nickname, int PropertyNumber, const String& newValue)
{
	Contacts.FindContactInList(nickname)->SetValue(PropertyNumber, newValue);
}