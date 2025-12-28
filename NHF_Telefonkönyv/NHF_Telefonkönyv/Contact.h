#pragma once
#ifndef CONTACH_H
#define CONTACT_H
#include "Property.h"
#include "string.h"
#include "memtrace.h"
enum DefaultProperties
{Name_Idx = 0, Nickname_idx = 1 , Email_idx = 2, Privnum_idx = 3, Worknum_idx = 4};
class Contact
{
private:
	Property* properties; ///Egy kontakt tulajdonsagait tartalmazo dinamikus tomb
	size_t NumberOfProperties; /// Egy kontakt tulajdonsagainak szamat tartalmazza
public:
	/// Konstruktor: Ot Stringbol csinal egy Contactot az alap ot tulajdonsaggal: Nev, becenev, e-mail, privat
	///  es munkahelyi telefonszam
	/// @param name - String
	/// @param nickname - String
	/// @param address - String
	/// @param privateNumber - String
	/// @param wrokNumber - String
	Contact(const String& name, const String& nickname, const String& address, const String& privateNumber, const String& workNumber);
	/// Konstruktor: Egy masik Contact tipusubol
	/// @param contact - Contact
	Contact(Contact& contact);
	/// Default Konstruktor: A properties tombnek null pointer-t ad ertekul a NumberOfProperties-nek meg 0-t
	Contact():properties(nullptr), NumberOfProperties(0) {}
	/// Megnézi a Contact property tombjeben ,hogy egy adott property neve és erteke megfelel-e a parameterben adott Stringekkel
	/// @param propertyName - String
	/// @param name
	/// true-val ter vissza, ha megegyeszik, false-al ha nem
	bool IsPropertyEqualTo(const String& propertyName, const String& PropertyValue) const;
	/// Ez a fuggvény vizsgalja, hogy a hozzaadni valo kontakt minden adata megfelel a formai kovetelmenynek, ha van.
	/// @return true ha minden feltetelt vizsgalo fuggveny true-val ter vissza, false-al ha nem.
	bool IsEverythingValid() const;
	/// Megnezi, hogy az hozzaadni valo kontakt teljes neve megfelel-e a formai kovetelmenyeknek amit megadtam
	/// @return true ha nev formai kovetelmenyeknek megfelel, false ha nem
	bool IsNameValid() const;
	/// Megnezi, hogy az hozzaadni való kontakt e-mail cime neve megfelel-e a formai kovetelmenyeknek amit megadtam
	/// @return true ha az e-mail formai kovetelmenyeknek megfelel, false ha nem
	bool IsEmailValid() const;
	/// Megnezi, hogy az hozzaadni valo kontakt telefonszama megfelel-e a formai kovetelmenyeknek amit megadtam
	/// @return true ha nev formai kovetelményeknek megfelel, false ha nem
	bool IsPhoneValid() const;
	/// Kivulrol igy lehet elérni egy kontakt i.-edik tulajdonságának az értékét
	/// @param i - int
	/// return String
	String getPropertyValue(int i) const { return properties[i].value;}
	/// Kivülrõl így lehet elérni egy kontakt i.-edik tulajdonságának az nevét
	/// @param i - int
	/// return String
	String getPropertyName(int i) const { return properties[i].name; }
	/// Kivülrõl így lehet elérni egy kontakt tulajdonságainak a számát
	/// return size_t
	size_t getNumberOfProperties() const { return NumberOfProperties; }
	/// Kívülrõl így lehet egy tulajdonság nevét átírni
	/// @param PropertyName - String
	/// @param newPropertyName - String
	void SetProperty(const String& PropertyName, const String& newPropertyName);
	/// Beállítja egy tulajdonságát a paraméterben megadott értékre
	/// @param PropertyNumber - int a tulajdoság sorszáma
	/// @param newValue - String 
	void SetValue(size_t PropertyNumber, const String& newValue);
	/// Hozzáad egy tulajdonságot a properties tömbbhöz, azaz bõvíti a méretét
	/// @param propertyName - String az új tulajdonság neve
	/// @param value - String az új tulajdonság értéke
	void AddProperty(String& propertyName, String& value);
	/// Kiírja egy kontakt összes adatát
	void WriteOut() const;
	/// Megnézi egy kontaktról, hogy van-e a paraméterben megadott nevû tulajdonsága
	/// @param propertyName - String
	/// @return true ha van ilyen tulajdonsága, false ha nem
	bool IsPropertyAvailable(const String& propertyName) const;
	/// Contact destruktora
	~Contact();

};
#endif // !CONTACH_H

