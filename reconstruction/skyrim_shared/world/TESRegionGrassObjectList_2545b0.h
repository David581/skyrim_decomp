// Source exposure: mixed (pinned image listing; CrashLogger PDB names; Fallout 4 PDB layout hints).
// Code origin: original, from the pinned image listing.
// TESRegionGrassObjectList, TESRegionGrassObjectList::ctor: CRASHLOGGER_PDB(59818@2026.10.24)
// bOwnsTESRegionGrassObjectMemory, iCount: SYMBOLS(fo4-pdb)
// GrassObjectNode, item, next: STANDIN GUESS(low); a plain two-word list node cleared by its own constructor
#pragma once

#include <cstddef>
#include <cstdint>

// Two-word list head without a vtable; it sits after the derived class's vtable pointer.
struct GrassObjectNode
{
    GrassObjectNode() : item(nullptr), next(nullptr) {}

    void*            item;  // offset 0x08 in the list
    GrassObjectNode* next;  // offset 0x10 in the list
};

class TESRegionGrassObjectList : public GrassObjectNode
{
public:
    explicit TESRegionGrassObjectList(bool a_ownsMemory);
    virtual ~TESRegionGrassObjectList();  // offset 0x00 vtable

    bool          bOwnsTESRegionGrassObjectMemory;  // offset 0x18
    std::uint32_t iCount;                           // offset 0x1C
};
static_assert(offsetof(TESRegionGrassObjectList, item) == 0x08, "TESRegionGrassObjectList::item offset");
static_assert(offsetof(TESRegionGrassObjectList, bOwnsTESRegionGrassObjectMemory) == 0x18, "TESRegionGrassObjectList::bOwnsTESRegionGrassObjectMemory offset");
static_assert(offsetof(TESRegionGrassObjectList, iCount) == 0x1C, "TESRegionGrassObjectList::iCount offset");
static_assert(sizeof(TESRegionGrassObjectList) == 0x20, "TESRegionGrassObjectList size");
