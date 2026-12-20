// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// AddToPrePassList: CRASHLOGGER_PDB(59818@2026.10.24); Scaleform::GFx::DisplayObjectBase::AddToPrePassList
// Functiond311b0Node, Functiond311b0List, Functiond311b0List: :Add, Functiond311b0List::Remove, TestBit, IsInList, SetInList, ClearInList, IsMarked, AsMarked, unk00, parent, unk38, typeFlags, unk98, flags, word, bit, node, list: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

struct Functiond311b0Node {
    // Tests one bit of a flag word taken by value.
    static bool TestBit(std::uint32_t word, std::uint32_t bit) { return ((word >> bit) & 1) != 0; }

    bool IsInList() const { return TestBit(flags, 21); }
    void SetInList() { flags |= 0x200000u; }
    void ClearInList() { flags &= ~0x200000u; }

    bool IsMarked() const { return TestBit(typeFlags, 7); }
    Functiond311b0Node* AsMarked() { return IsMarked() ? this : nullptr; }

    std::uint8_t        unk00[0x30];
    Functiond311b0Node* parent;
    std::uint8_t        unk38[0x5E];
    std::uint16_t       typeFlags;
    std::uint8_t        unk98[0x50];
    std::uint32_t       flags;
};
static_assert(offsetof(Functiond311b0Node, parent) == 0x30, "parent sits at 0x30");
static_assert(offsetof(Functiond311b0Node, typeFlags) == 0x96, "typeFlags sits at 0x96");
static_assert(offsetof(Functiond311b0Node, flags) == 0xE8, "flags sits at 0xE8");
static_assert(sizeof(Functiond311b0Node) == 0xF0, "Functiond311b0Node size is 0xF0");

struct Functiond311b0List {
    // Appends a node to the list.
    void Add(Functiond311b0Node* node);  // external
    // Unlinks a node from the list.
    void Remove(Functiond311b0Node* node);  // external
};

// Adds the node to the list and re-adds marked ancestors ahead of their children.
void AddToPrePassList(Functiond311b0Node* node, Functiond311b0List* list);  // compared: 0xd311b0
