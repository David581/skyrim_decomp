// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd36840 GFxASCharacter::Functiond36840
// Adapted bodies: none
#include "GFxASCharacter_d36840.h"

void GFxASCharacter::Functiond36840()
{
    if (itemList) {
        if (itemList->trimmable) {
            TrimItemListd36ed0(itemList, itemList->itemCount - 1);
        }
        ItemValue value;
        ApplyValue(BuildItemValued301c0(&value, itemList));
    }
}
