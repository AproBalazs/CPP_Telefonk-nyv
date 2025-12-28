#pragma once
#ifndef PHONEBOOK_H
#define PHONEBOOK_H
#include "ContactList.h"
#include "memtrace.h"
#include <fstream>
#include <iostream>
#include <sstream>
#include<string>
class Phonebook
{
	ContactList Contacts; ///< A telefonkönv kontaktlistáját tartalmazó láncolt lista.
public:
	/// Beolvassa egy txt fájl tartalmát, kontaktokká konstruálja és hozzáfûzi a telefonkönyvünk listájához õket
	void ReadFromFile();
	/// A telefonkönyv tartalmát beleírja egy txt fájlba
	void WriteToFile();
	/// Hozzáadja a paraméterben megadott kontaktot a telefonkönyvünk listájához akkor, ha a megadott adatok megfelelnek a 
	/// megadott tartalmi követelményeknek
	/// @param newContact - Contact amelyiket hozzá akarjuk adni a telefonkönyvhöz
	/// @return true ha sikerült hozzáadni, false ha nem
	bool AddContact(Contact newContact);
	/// Kitörli azt a kontaktot a listából aminek a becenve megegyezik a paraméterben megadottal
	/// @param nickName - String törlendõ kontakt beceneve
	void RemoveContact(String& nickName) { if (Contacts.FindContactInList(nickName) != nullptr) { Contacts.RemoveContactFromList(nickName);}}
	/// Kilistázza a telefonkönyv tartalmát
	void ListContacts();
	/// Kikeres egy kontaktot a telefonkönyvbõl a beceneve alapján
	/// @param nickName - String keresendõ kontakt beceneve
	void SearchContact(const String& nickName);
	/// Hozzáad egy plusz tulajdonságot egy adott becenevû kontakthoz
	/// @param nickName - String a bõvítendõ kontakt beceneve
	/// @param propertyName - az új tulajdonság neve
	/// @param value - String az új tulajdonság értéke
	void AddProperty(String& nickName, String& propertyName, String& value);
	/// Módosítja egy adott becenevû kontakt adott tulajdonságának az értékét
	/// @param nickname - String a módosítandó kontakt beceneve
	/// @param PropertyNumber - String módosítandó tulajdonság sorszáma
	/// @param newvalue - String az új értéke az adott tulajdonságnak
	void UpdateProperty(const String& nickname, int PropertyNumber , const String& newvalue);
	/// A megadott szeparátor karakter alapján tördel fel egy sornyi szöveget és megadja, hogy hány részre szedte szét
	/// @param line - String
	/// @param separator - char a szeparátor karakter
	/// @param number - int a tördelt darabok 
	/// @return String* egy String tömbbel a tördelt darabokkal feltöltve
	String* Split(const String& line, const char& separator, int& number);
};
#endif // !PHONEBOOK_H
