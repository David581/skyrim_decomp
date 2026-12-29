// Source exposure: mixed (the executable's run-time type information; the pinned image listing; the merged header bssystem/ArchiveManager_ecc4e0.h, which draws on CrashLogger PDB names).
// Code origin: adapted from the merged unmapped/support/FreeFunction_ec9840, which splits a list the same way, and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSTArrayAllocatorFunctor: EXE_RTTI STANDIN; the merged bscore/BSTArray_ce0a20.h has it on a BSTArrayBase of its own, which cannot be included next to the one of bssystem/ArchiveManager_ecc4e0.h
// BSTArrayAllocatorFunctor::BSTArrayAllocatorFunctor, Slot00, Slot01, Slot02, owner, a_owner, a_count, a_elemSize, a_min, a_front, a_shift, a_back: GUESS(low); the slots as in BSTArrayBase::IFunctor
// ArchiveName_ec9990, value, a_text, a_other, NamesOf_ec9990, AddArchiveName_ec9990, a_name, entries, index, ForEachPart_ec9990, Action, a_action, Functionec9990, a_input: GUESS(low)
// token, dst, ch, state: GUESS(low); as in unmapped/support/FreeFunction_ec9840.cpp
// Adapted bodies: ForEachPart_ec9990 from Functionec9840 of unmapped/support/FreeFunction_ec9840.cpp (written in this project from the pinned image listing)
// BSResource::ArchiveManager, EntryArray_ecc4e0, GetArchiveManager_ecc4e0: from bssystem/ArchiveManager_ecc4e0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "../../bssystem/ArchiveManager_ecc4e0.h"

// How the shared array code reaches the storage of one array.
template <class Allocator>
class BSTArrayAllocatorFunctor : public BSTArrayBase::IFunctor
{
public:
    // Remembers the storage.
    explicit BSTArrayAllocatorFunctor(Allocator* a_owner) : owner(a_owner) {}

    bool Slot00(std::uint32_t a_count, std::uint32_t a_elemSize) const override;
    bool Slot01(std::uint32_t a_min, std::uint32_t a_front, std::uint32_t a_shift, std::uint32_t a_back, std::uint32_t a_elemSize) const override;
    void Slot02() const override;

    Allocator* owner;  // 08
};

// The pooled text of one name; the element of the manager's array.
struct ArchiveName_ec9990
{
    explicit ArchiveName_ec9990(const char* a_text);    // callee at 0xeb0f90
    ArchiveName_ec9990(ArchiveName_ec9990&& a_other);   // callee at 0xeb1090
    ~ArchiveName_ec9990();                              // callee at 0xeb1100

    const char* value;  // 00
};
static_assert(sizeof(ArchiveName_ec9990) == 0x08, "ArchiveName_ec9990 size");

// The names an array holds.
inline ArchiveName_ec9990* NamesOf_ec9990(EntryArray_ecc4e0& entries) { return static_cast<ArchiveName_ec9990*>(entries.data); }

// Appends a name to an array. NOTE: original does not test the index, so running out of memory is not handled
inline void AddArchiveName_ec9990(EntryArray_ecc4e0& entries, ArchiveName_ec9990&& a_name)
{
    const std::uint32_t index = entries.AddSlot(BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>(&entries), entries.capacity, sizeof(ArchiveName_ec9990));
    new (NamesOf_ec9990(entries) + index) ArchiveName_ec9990(static_cast<ArchiveName_ec9990&&>(a_name));
}

// Splits a comma-separated string, leaves out the spaces and tabs before each part and hands every part to a_action.
template <class Action>
inline void ForEachPart_ec9990(const char* a_input, const Action& a_action)
{
    char token[260];
    char* dst = nullptr;
    int ch = 0;
    int state = 0;

    for (;;) {
        switch (state) {
        case 0:
            ch = *a_input++;
            if (ch == 0) {
                return;
            }
            if (ch != '\t' && ch != ' ') {
                state = 1;
                dst = token;
            }
            break;
        case 1:
            if (ch == 0) {
                *dst = 0;
                a_action(token);
                return;
            }
            if (ch != ',') {
                *dst++ = static_cast<char>(ch);
                ch = *a_input++;
            } else {
                *dst = 0;
                a_action(token);
                state = 0;
            }
            break;
        }
    }
}

// Its only caller, a function with a variable number of arguments at 0xec7de0, hands over its argument list, which is not read.
void Functionec9990(const char* a_input, char*);  // compared: 0xec9990
