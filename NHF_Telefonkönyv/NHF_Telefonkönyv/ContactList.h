#pragma once
#ifndef CONTACTLIST_H
#define CONTACTLIST_H
#include "ContactListItem.h"
#include "Contact.h"
#include "string.h"
#include"memtrace.h"
class ContactList
{
		ContactListItem* ListBegin; /// A láncolt lista elsõ elemére mutató pointer
		ContactListItem* ListEnd;	/// A láncolt lista utolsó eleme erre mutat(végül nem lett használva)
		size_t size; /// A lista méretét tárolja, azaz hány adattal rendelkezõ elem van benne
	public:
		/// ContactList default konsturktora ami a ListBegin-t és ListEnd-et nullptr-re teszi, a méretet 0ra állítja
		ContactList() : ListBegin(nullptr), ListEnd(nullptr), size(0) {}
		/// Visszaadja a lista méretét külsõ felhasználásra
		/// @return size_t azaz a méretet
		size_t GetSize() const{ return size;}
		/// Hozzáfûz a lista végéhez egy új kontaktot
		/// @param newContact - String
		void AddContactToList(Contact newContact);
		/// Visszaadja a lista elejére mutató pointert
		/// @return ContactListItem*
		ContactListItem* begin() { return ListBegin;}
		/// Visszaadja a ListEndet külsõ felhasználásra
		/// @return ContactListItem*
		ContactListItem* end() { return ListEnd;}
		/// Kitorli az adott becenevû kontaktot a láncolt listából
		/// @param nickName - String
		void RemoveContactFromList(const String& nickName);
		/// Megkeresi a paraméterben megadott becenevû kontaktot a listában, ha ott van, ha nincs nullptr-t ad vissza
		/// @param nickName - String
		/// @return Contact* egy mutatót a megtalált elemre vagy nullptr-t ha nem találta meg
		Contact* FindContactInList(const String& nickName);
		~ContactList();
};
#endif // !CONTACTLIST_H
