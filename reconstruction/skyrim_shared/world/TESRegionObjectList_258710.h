// Source exposure: mixed (pinned image listing; CrashLogger PDB names; Fallout 4 PDB layout hints).
// Code origin: original, from the pinned image listing.
// TESRegionObjectList, TESRegionObjectList::ctor: CRASHLOGGER_PDB(59818@2026.10.24)
// bOwnsTESRegionObjectMemory, iCount: SYMBOLS(fo4-pdb)
// TESRegionObjectNode, item, next: STANDIN GUESS(low); a plain two-word list node cleared by its own constructor
#pragma once

#include <cstddef>
#include <cstdint>

// Two-word list head without a vtable; it sits after the class's vtable pointer.
struct TESRegionObjectNode
{
    TESRegionObjectNode() : item(nullptr), next(nullptr) {}

    void*                item;  // offset 0x08 in the list
    TESRegionObjectNode* next;  // offset 0x10 in the list
};

class TESRegionObjectList : public TESRegionObjectNode
{
public:
    explicit TESRegionObjectList(bool a_ownsMemory);
    virtual ~TESRegionObjectList();  // offset 0x00 vtable

    bool          bOwnsTESRegionObjectMemory;  // offset 0x18
    std::uint32_t iCount;                      // offset 0x1C
};
static_assert(offsetof(TESRegionObjectList, item) == 0x08, "TESRegionObjectList::item offset");
static_assert(offsetof(TESRegionObjectList, bOwnsTESRegionObjectMemory) == 0x18, "TESRegionObjectList::bOwnsTESRegionObjectMemory offset");
static_assert(offsetof(TESRegionObjectList, iCount) == 0x1C, "TESRegionObjectList::iCount offset");
static_assert(sizeof(TESRegionObjectList) == 0x20, "TESRegionObjectList size");
