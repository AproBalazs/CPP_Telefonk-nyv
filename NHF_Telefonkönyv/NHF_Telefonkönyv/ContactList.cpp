#include "ContactList.h"
#include "memtrace.h"
#include "Contact.h"
/// Kitöröl a listából egy kontaktot
void ContactList::RemoveContactFromList(const String& nickName) {
    for (ContactListItem* iter = begin(); iter != nullptr; iter = iter->next) {
        if (iter->value.getPropertyValue(1) == nickName) {
            if (iter->prev != nullptr) 
            {
                iter->prev->next = iter->next;
            }
            else {
                ListBegin = iter->next;
            }
            if (iter->next != nullptr) 
            {
                iter->next->prev = iter->prev;
            }
            else 
            {
                ListEnd = iter->prev;
            }
            delete iter;
            --size;
            return;
        }
    }
}
/// Megkeres egy kontaktot a listában
Contact* ContactList::FindContactInList(const String& nickName) {
    for (ContactListItem* Iter = ListBegin; Iter != nullptr; Iter = Iter->next)
    {
        if (Iter->value.getPropertyValue(1) == nickName) 
        {
            return &(Iter->value);
        }
    }
    return nullptr;
}
/// Hozzáad a listához egy kontaktot
void ContactList::AddContactToList(Contact newContact) {
    ContactListItem* newItem = new ContactListItem{ nullptr, ListEnd, newContact };
    if (ListEnd) {
        ListEnd->next = newItem;
        ListEnd = newItem;
    }
    else 
    {
        ListBegin = ListEnd = newItem;
    }
    ++size;
}
///A ContactList destruktora
    ContactList::~ContactList() {
    while (ListBegin != nullptr) {
        ContactListItem* temp = ListBegin;
        ListBegin = ListBegin->next;
        delete temp;
    }
}