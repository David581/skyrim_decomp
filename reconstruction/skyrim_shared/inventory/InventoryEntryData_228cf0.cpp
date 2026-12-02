// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x228cf0 InventoryEntryData::DecrementPoisonCount
// CI hash: 0x228cf0 ?DecrementPoisonCount@InventoryEntryData@@QEAAXXZ
// Adapted bodies: none
#include "InventoryEntryData_228cf0.h"

// Decrements the poison count on the first extra-data list if it has a poison.
void InventoryEntryData::DecrementPoisonCount() {
    if (extraLists) {
        ExtraDataList* extraList = extraLists->item;
        if (extraList && extraList->GetPoison()) {
            extraList->DecrementPoisonCount();
        }
    }
}
