#include"PhonebookHandler.h"
/// Ez bonyolítja le a menüvezérelt program felhasználói felületét, a MainMenuNumber alapján tesz eleget a felhaszunálói kéréseknek.
void PhonebookHandler::Run() 
{	
	int MainMenuNumber = 0;
	phnbook.ReadFromFile();
	while (true)
	{	
		system("cls");
		std::cout << "1. Telefonkoynv modositasa \n";
		std::cout << "2. Kontakt kikeresese \n";
		std::cout << "3. Telefonkonyv kilistazasa \n";
		std::cout << "4. Kilépés \n";

		std::cin >> MainMenuNumber;
		switch (MainMenuNumber)
		{
			case 1:
			{
				AddContactMenu();
				break;
			}
			case 2:
			{
				String SearchableNickName;
				std::cout << "Adja meg a kikeresendo kontakt becenevet! \n";
				std::cin >> SearchableNickName;
				phnbook.SearchContact(SearchableNickName);
				system("pause");
				break;
			}
			case 3:
			{
				phnbook.ListContacts();
				system("pause");
				break;
			}
			case 4:
			{
				phnbook.WriteToFile();
				return;
				break;
			}
			default:
			{
				system("cls");
				std::cout << "1. Telefonkoynv modositasa \n";
				std::cout << "2. Kontakt kikeresese \n";
				std::cout << "3. Telefonkonyv kilistazasa \n";
				std::cout << "4. Kilépés \n";
			}
		}
	}
}
/// AZ elsõ fõmenü, azaz a telefonkönyv módosításának függvényeit hívja meg a FirstMenuOptions alapján
void PhonebookHandler::AddContactMenu()
{	
	system("cls");
	std::cout << "1. Kontakt felvetel \n";
	std::cout << "2. Kontakt torles \n";
	std::cout << "3. Kontakt modositas \n";
	std::cout << "4. Kontakhoz adat hozzaadas \n";
	int FirstMenuOptions = 0;
	std::cin >> FirstMenuOptions;
	switch (FirstMenuOptions)
	{
		case 1:
			{
				String FirstName, LastName, FullName, NickName ,  Email, PrivNumber, WorkNumber;
				std::cin >> FirstName;
				std::cin >> LastName;
				std::cin >> NickName;
				std::cin >> Email;
				std::cin >> PrivNumber;
				std::cin >> WorkNumber;
				FullName = FirstName + " " + LastName;
				Contact newContact(FullName, NickName, Email, PrivNumber, WorkNumber);
				if (phnbook.AddContact(newContact) == true)
				{
					std::cout << "Hozza lett adva a kontakt a telefonkonyvhoz! \n";
				}
				else
				{
					std::cout << "Nem lett hozzaaadva a kontakt a telefonkonyvhoz! \n";
				}
				system("pause");
				break;
			}
		case 2:
			{
				std::cout << "Adja meg a torlendo kontakt becenvetet! \n";
				String deleteableContactNickName;
				std::cin >> deleteableContactNickName;
				phnbook.RemoveContact(deleteableContactNickName);
				std::cout << "A kontakt torolve lett a telefonkonybol! \n";
				system("pause");
				break;
			}
		case 3:
			{
				String EditableContactNickName, NewPropertyValue ;
				int PropertyNumber;
				std::cout << "Adja meg a valtoztatni kivant kontakt becenevet! \n";
				std::cin >> EditableContactNickName;
				std::cout << "Adja meg a tulajdonsag sorszamat! \n";
				std::cin >> PropertyNumber;
				std::cout << "Adja meg, hogy mire szeretné megvaltoztatni! \n";
				std::cin >> NewPropertyValue;
				phnbook.UpdateProperty(EditableContactNickName, PropertyNumber, NewPropertyValue);
				std::cout << "A kontakt modositva lett! \n";
				system("pause");
				break;
			}
		case 4:
			{
			String EditableContactNickName, NewPropertyName, NewPropertyValue;
			std::cout << "Adja meg a bovitendo kontakt becenevet! \n";
			std::cin >> EditableContactNickName;
			std::cout << " Adja meg az uj tulajdonsag nevet! \n";
			std::cin >> NewPropertyName;
			std::cout << " Adja meg az uj tulajdonsag erteket! \n";
			std::cin >> NewPropertyValue;
			phnbook.AddProperty(EditableContactNickName, NewPropertyName, NewPropertyValue);
			std::cout << "A kontakt ki lett bovitve!\n";
			system("pause");
			break;
			}
		default:
			return;
	}
}