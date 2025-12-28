#ifndef CONTACTLISTITEM_H
#define CONTACTLISTITEM_H
#include "Contact.h"
struct ContactListItem
{
	ContactListItem* next; ///< A következõ elemre mutató pointer
	ContactListItem* prev; ///< Az elõzõ elemre mutató pointer
	Contact value; ///< A listaelem értéke, azaz egy kontakt
};
#endif // !CONTACTLISTITEM_H

