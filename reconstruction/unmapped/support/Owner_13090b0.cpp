// Source exposure: mixed (type names of the executable through UniquePtr.h; CrashLogger PDB names through FreeFunction_12fb5d0.h; the pinned image listing).
// Code origin: adapted from the merged unmapped/support/Owner_1309140 (this project, CC0-1.0) and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: Function13090b0, from Owner_1309140::Function1309140 (unmapped/support/Owner_1309140.cpp, this project, CC0-1.0)
// 0x13090b0 Owner_13090b0::Function13090b0
// CI hash: 0x13090b0 ?Function13090b0@Owner_13090b0@@QEAAX$$QEAV?$UniquePtr@VItem_13090b0@@@bnet@@@Z
#include "Owner_13090b0.h"

// Replaces the content under the object's lock. After the lock is given back it calls the listener, presumably to tell it about the new content.
void Owner_13090b0::Function13090b0(bnet::UniquePtr<Item_13090b0>&& a_content)
{
    {
        LockGuard_12f9b10 guard(&lock);
        content = std::move(a_content);
    }
    Function1387180(&listener);
}
