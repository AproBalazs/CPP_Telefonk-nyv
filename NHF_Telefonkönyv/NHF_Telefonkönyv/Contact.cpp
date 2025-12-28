#include "Contact.h"
#include "memtrace.h"
/// Konstruktor: Öt Stringbõl csinál egy Contactot az alap öt tulajdonsággal: Név, becenév, e-mail, privat es munkahelyi telefonszam
Contact::Contact(const String& name = "", const String& nickname  = "", const String& address = "", const String& privateNumber = "", const String& workNumber = "")
{
	properties = new Property[5];
	properties[Name_Idx].name = "Name";
	properties[Name_Idx].value = name;
	properties[Nickname_idx].name = "Nickname";
	properties[Nickname_idx].value = nickname;
	properties[Email_idx].name = "E-mail address";
	properties[Email_idx].value = address;
	properties[Privnum_idx].name = "Private number";
	properties[Privnum_idx].value = privateNumber;
	properties[Worknum_idx].name = "Work number";
	properties[Worknum_idx].value = workNumber;
	NumberOfProperties = 5;
}
/// Konstruktor: Egy másik Contact tipusúból
Contact::Contact(Contact& contact)
{
	NumberOfProperties = contact.NumberOfProperties;
	properties = new Property[NumberOfProperties];
	for (size_t i = 0; i < NumberOfProperties; i++)
	{
		properties[i].name = contact.properties[i].name;
		properties[i].value = contact.properties[i].value;
	}
}
/// Megnézi a Contact property tömbjében ,hogy egy adott property neve és értéke megfelel-e a paraméterben adott Stringekkel
bool Contact::IsPropertyEqualTo(const String& propertyName, const String& propertyValue) const
{
	for (size_t i = 0; i < NumberOfProperties; i++)
	{
		if (properties[i].name == propertyName && properties[i].value == propertyValue) { return true;}
	}
	return false;
}
/// Ez a függvény vizsgálja, hogy a hozzáadni való kontakt minden adata megfelel a formai követelménynek, ha van.
bool Contact::IsEverythingValid() const
{
	bool WasNameValid = IsNameValid();
	bool WasEmailValid = IsEmailValid();
	bool WasPhoneValid = IsPhoneValid();
	return (WasNameValid && WasEmailValid && WasPhoneValid);
}
/// Megnézi, hogy az hozzáadni való kontakt teljes neve megfelel-e a formai követelményeknek amit megadtam
bool Contact::IsNameValid() const
{
	const char* FullName = (properties[Name_Idx].value).c_str();
	bool WasThereASpace = false;
	bool FirstCapital = false;
	bool SecondCapital = false;
	if (FullName[0] >= 'A' && FullName[0] <= 'Z')
	{
		FirstCapital = true;
	}
	for (int i = 0; FullName[i] != '\0'; i++)
	{
		if (FullName[i] == ' ') 
		{ 
			WasThereASpace = true; 
		}
	}
	if (WasThereASpace == true)
	{
		for (int i = 0; FullName[i] != '\0'; i++)
		{
			if (FullName[i] >= 'A' && FullName[i] <= 'Z')
			{ 
				SecondCapital = true; 
			}
		}
	}
	if (WasThereASpace == false)
	{
		std::cout << "Hianyzik belole a szokoz! \n";
	}
	if (FirstCapital == false)
	{
		std::cout << "Az elso nev nem nagybetuvel kezdodik! \n";
	}
	if (SecondCapital == false)
	{
		std::cout << "A masodiknev nem nagybetuvel kezdodik! \n";
	}
	return FirstCapital && WasThereASpace && SecondCapital;

}
/// Megnézi, hogy az hozzáadni való kontakt e-mail címe neve megfelel-e a formai követelményeknek amit megadtam
bool Contact::IsEmailValid() const
{
	const char* EmailAddress = (properties[Email_idx].value).c_str();
	bool WasThereAnAtSign = false;
	bool WasThereADot = false;
	for (int i = 0; EmailAddress[i] != '\0'; i++)
	{
		if (EmailAddress[i] == '@') 
		{
			WasThereAnAtSign = true; 
		}
		if ( WasThereAnAtSign && EmailAddress[i] == '.')
		{
			WasThereADot = true;
		}
	}
	if (WasThereAnAtSign == false)
	{
		std::cout << "Hianyzik belole a csillag!\n";
	}
	if (WasThereADot == false)
	{
		std::cout << "Hianyzik belole a pont! \n";
	}
	return (WasThereAnAtSign && WasThereADot);
}
/// Megnézi, hogy az hozzáadni való kontakt telefonszáma megfelel-e a formai követelményeknek amit megadtam
bool Contact::IsPhoneValid() const
{
	const char* PrivateNumber = (properties[Privnum_idx].value).c_str();
	const char* WorkNumber = (properties[Worknum_idx].value).c_str();
	bool validPrivNumber = false;
	bool validWorkNumber = false;
	if (PrivateNumber[0] == '+')
	{
		validPrivNumber = true;
	}
	if (WorkNumber[0] == '+')
	{
		validWorkNumber = true;
	}
	if (validPrivNumber == false)
	{
		std::cout << "A privat szambol hianyzik a plusz jel! \n";
	}
	if (validWorkNumber == false)
	{
		std::cout << "A munkahelyi szambol hianyzik a plusz jel! \n";
	}
	return validPrivNumber && validWorkNumber;
}
/// @return true ha van ilyen tulajdonsága, false ha nem
bool Contact::IsPropertyAvailable(const String& propertyName) const
{
	for (size_t i = 0; i < NumberOfProperties; i++)
	{
		if (properties[i].name == propertyName) { return true;}
	}
	return false;
}
/// Kiírja egy kontakt összes adatát
void Contact::WriteOut() const
{
	for (size_t i = 0; i < NumberOfProperties; i++)
	{
		std::cout << properties[i].name << ": " << properties[i].value << " ";
	}
	std::cout << "\n";

}
/// Contact destruktora
Contact::~Contact()
{
	if (properties != nullptr)
	{
		delete[] properties;
	}
}
/// Kivulrol igy lehet egy tulajdonsag nevet atirni
void Contact::SetProperty(const String& PropertyName, const String& newPropertyName)
{
	for (size_t i = 0; i < NumberOfProperties; i++)
	{
		if (properties[i].name == PropertyName)
		{
			properties[i].name = newPropertyName;
		}
	}
}
/// Beállítja egy tulajdonságát a paraméterben megadott értékre
void Contact::SetValue(size_t PropertyNumber, const String& newValue)
{
	for (size_t i = 0; i < NumberOfProperties; i++)
	{
		if (i == PropertyNumber)
		{
			properties[i].value = newValue;
		}
	}

}
/// Hozzáad egy tulajdonságot a properties tömbbhöz, azaz bõvíti a méretét
void Contact::AddProperty(String& propertyName, String& value)
{
	Property* temp = new Property[NumberOfProperties+1];
	for (size_t i = 0; i < NumberOfProperties; i++)
	{
		temp[i].name = properties[i].name;
		temp[i].value = properties[i].value;
	}
	temp[NumberOfProperties].name = propertyName;
	temp[NumberOfProperties].value = value;
	if (properties != nullptr)
	{
		delete[] properties;
	}
	properties = temp;
	NumberOfProperties++;
}
							
							
							
							