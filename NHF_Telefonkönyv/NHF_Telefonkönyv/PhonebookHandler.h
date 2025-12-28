#pragma once
#ifndef PHONEBOOKHANDLER_H
#define PHONEBOOKHANDLER_H
#include "Phonebook.h"
class PhonebookHandler
{
private:
	Phonebook phnbook; /// A telefonkönyv amibe az adatok kerülnek
	void AddContactMenu(); ///Az elsõ fõmenüponton belül opciók felhívásával foglalkozik a FirstMenuOptions alapján
public:
	/// A menüvezérélést ez a függvény kezeli. A benne megadott MainMenuNumber alapján felhívja a megfelelõ függvényeket
	void Run(); 

};
#endif // !PHONEBOOKHANDLER_H
