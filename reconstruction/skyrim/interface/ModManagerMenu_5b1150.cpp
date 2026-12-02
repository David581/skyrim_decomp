// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x5b1150 ModManagerMenu::Function5b1150
// CI hash: 0x5b1150 ?Function5b1150@ModManagerMenu@@SA_NPEAXPEBUModManagerEntry@@@Z
// Adapted bodies: none
#include "ModManagerMenu_5b1150.h"

// Owner not determined from the evidence (no PDB facts, no known callees, the first
// argument is unused), so the file's class is kept. Returns true when the entry's kind
// is 3 and its sub-kind is 12 (0xC).
bool ModManagerMenu::Function5b1150(void* a_unused, const ModManagerEntry* a_entry)
{
    if (a_entry->kind == 3 && a_entry->subKind == 0xC) {
        return true;
    }
    return false;
}
