// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations; CrashLogger PDB names; through the included headers bscore/BSStringT_10d660.h, bscore/BSTArray_3c39c0.h, bscore/BSTSmartPointer_73cb60.h, bscore/MemoryManager.h, skyrim/interface/LevelUpMenu_94a920.h, unmapped/support/FreeFunction_10c240.h and unmapped/support/FreeFunction_5865d0.h, sibling game-code names, 2013 map names and the public siblings named there; one short helper resembles momusdigital/f4_decomp@ac7151ed, found by the origin check and named below).
// Code origin: written from the pinned image listing, except the bodies listed under Adapted bodies; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: the body of BSStringT::Set, which bscore/BSStringT_10d660.h only declares, Smaller94b0d0, ClampLength94b0d0 and AllocateBlock94b0d0, after the merged bscore/BSStringT_630bb0.h; the constructor and the destructor of Text94b0d0, after Texta6f1c0 of the merged unmapped/support/ContentStorea6cb10_a6f1c0.h; IMessageBoxCallback with its operator new, after the merged skyrim/interface/ConstructibleObjectMenu_920e30.h (MIT)
// LevelUpMenu, LevelUpMenu::Function94b0d0, LevelUpMenu::unk30: from LevelUpMenu_94a920.h, labelled there
// ConfirmLevelUpAttributeCallback, IMessageBoxCallback: EXE_RTTI STANDIN; declared again because the merged ConfirmLevelUpAttributeCallback_94ad60.h has a menu class of its own and no count that starts at zero, and the header of ConstructibleObjectMenu_920e30.h has another array class
// IMessageBoxCallback::Run, Message, a_msg, IMessageBoxCallback::unk0C, levelUpMenu, attribute: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MessageBoxMenu_Create: CRASHLOGGER_PDB(59818@2026.10.24)
// Text94b0d0: GUESS(low) STANDIN; the merged BSStringT with a constructor and a destructor
// ButtonTexts94b0d0: GUESS(low) STANDIN; the merged BSTArray with an append that makes the text in its place
// AddText, kMessageBoxType94b0d0, kMessageBoxUnk94b0d0, g_confirmText20af0b0, g_okText20abc78, g_cancelText20abcc0: GUESS(low)
// Smaller94b0d0, ClampLength94b0d0, AllocateBlock94b0d0, FreeBlock94b0d0, a_first, a_second, a_length, a_size, a_block, a_text, a_menu, a_attribute, a_capacity, a_callback, a_unk3, a_type, a_unk5, a_buttons, length, limit, size, old, release, index: GUESS(low)
// ActorValue: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared only
// ActorValueList::GetActorValueName: CRASHLOGGER_PDB(59818@2026.10.24)
// ActorValueList, a_actorValue: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; declared again because the merged skyrim_shared/actors/ActorValueList.h and the header of the menu both define BaseFormComponent
// BSStringT, DynamicMemoryManagementPol, Pol, Set, Init, pString, sLen, sMaxLen, apString, aiMaxLen, BSTArray, BSTArrayAllocatorFunctor, BSTArrayHeapAllocator, AddUninitialized, QAllocSize, QBuffer, kNotFound, BSTSmartPointer, BSIntrusiveRefCounted: from bscore/BSStringT_10d660.h, bscore/BSTArray_3c39c0.h and bscore/BSTSmartPointer_73cb60.h, labelled there
// MemoryManager, Instance, Allocate, Deallocate, Function10c240, BufferRelease_5865d0: from bscore/MemoryManager.h, unmapped/support/FreeFunction_10c240.h and unmapped/support/FreeFunction_5865d0.h, labelled there
// IMessageBoxCallback::operator new: GUESS(low); the community class does not declare it; the body is the one named under Adapted bodies
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140cf0000_2_o2.cpp:349 resembles IMessageBoxCallback::operator new (found by the origin check after drafting; not opened; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstdio>
#include <string.h>

#include "bscore/BSStringT_10d660.h"
#include "bscore/BSTArray_3c39c0.h"
#include "bscore/BSTSmartPointer_73cb60.h"
#include "bscore/MemoryManager.h"
#include "skyrim/interface/LevelUpMenu_94a920.h"
#include "unmapped/support/FreeFunction_10c240.h"
#include "unmapped/support/FreeFunction_5865d0.h"

// The names of the actor values.
class ActorValueList
{
public:
    static const char* GetActorValueName(std::int32_t a_actorValue);  // callee at 0x442fd0
};

// The smaller of two values.
template <class T>
inline const T& Smaller94b0d0(const T& a_first, const T& a_second)
{
    return a_second < a_first ? a_second : a_first;
}

// A length as the string stores it: at most 0xFFFF.
inline unsigned short ClampLength94b0d0(unsigned int a_length)
{
    return a_length <= 0xFFFF ? static_cast<unsigned short>(a_length) : 0xFFFF;
}

// Makes a block on the engine's heap. Returns the size it got, zero when there is no memory.
template <class T>
inline unsigned int AllocateBlock94b0d0(unsigned int a_size, T*& a_block)
{
    a_block = static_cast<T*>(MemoryManager::Instance().Allocate(a_size, 0, false));
    return a_block ? a_size : 0;
}

// Gives a block back to the engine's heap.
// noexcept: the target's exception data has a terminate state covering this call
inline void FreeBlock94b0d0(void* a_block) noexcept
{
    MemoryManager::Instance().Deallocate(a_block, false);
}

// Copies a text into the string's own block, which is replaced when it is too small. A null text is treated as an empty one; aiMaxLen
// limits the number of characters when it is not zero.
// Returns whether length, the number of characters to copy, is not zero.
// BUG: original does not handle a failed allocation: the old block is not given back, and length wraps around, so that the result is true.
// BUG: original does not handle an aiMaxLen of 0xFFFFFFFF: size wraps around to zero, and length to 0xFFFFFFFF.
template <class T, int N, template <class, int> class Pol>
inline bool BSStringT<T, N, Pol>::Set(const T* apString, unsigned int aiMaxLen)
{
    unsigned int       length = apString ? static_cast<unsigned int>(strlen(apString)) : 0;
    const unsigned int limit = aiMaxLen ? aiMaxLen : length;
    unsigned int       size = limit + 1;
    T* const           old = pString;
    if (size > sMaxLen) {
        sMaxLen = ClampLength94b0d0(AllocateBlock94b0d0(size, pString));
        size = Smaller94b0d0<unsigned int>(size, sMaxLen);
    }
    if (size <= length) {
        length = size - 1;
    }
    if (pString) {
        if (apString) {
            if (sMaxLen >= 1) {  // false when the noted size is zero, although there is a block
                // memmove_s is used only when the text starts before the block and the copied part ends at the block's start or later.
                // BUG: original; a text that starts inside the block can overlap the copy too, and goes to Function10c240, which is meant
                // for two blocks that do not overlap.
                if (pString > apString && pString <= apString + length) {
                    memmove_s(pString, sMaxLen, apString, length);
                } else if (pString != apString) {
                    Function10c240(pString, sMaxLen, apString, length);
                }
                pString[length] = 0;
                sLen = ClampLength94b0d0(length);
            } else {
                sLen = 0;
            }
        } else if (size) {  // zero only when aiMaxLen is 0xFFFFFFFF and the sum above wrapped around
            pString[0] = 0;
            sLen = 0;
        } else {
            Init();
        }
        if (old != pString && old) {
            // NOTE: original gives the old block back through a scope object, as the merged string of 0x5865d0 does.
            const BufferRelease_5865d0 release(old);
        }
    }
    return length != 0;
}

// The engine's string with a constructor and a destructor, which the merged BSStringT does not declare.
class Text94b0d0 : public BSStringT<char, -1, DynamicMemoryManagementPol>
{
public:
    // Starts with a copy of a text.
    explicit Text94b0d0(const char* a_text) { Set(a_text); }

    // One text has one owner.
    Text94b0d0(const Text94b0d0&) = delete;
    Text94b0d0& operator=(const Text94b0d0&) = delete;

    // Gives the characters back; the string is empty afterwards.
    ~Text94b0d0()
    {
        if (pString) {
            FreeBlock94b0d0(pString);
            pString = nullptr;
        }
    }
};

// The texts of the buttons.
class ButtonTexts94b0d0 : public BSTArray<Text94b0d0>
{
public:
    // Starts empty with room for a number of texts.
    explicit ButtonTexts94b0d0(std::uint32_t a_capacity) : BSTArray(a_capacity) {}

    // Appends a copy of a text; returns its index, or kNotFound when there is no room.
    std::uint32_t AddText(const char* a_text)
    {
        const std::uint32_t index = AddUninitialized(BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>(this), QAllocSize(), sizeof(Text94b0d0));
        if (index != kNotFound) {
            new (QBuffer() + index) Text94b0d0(a_text);
        }
        return index;
    }
};

// Is told which button of a message box was pressed.
class IMessageBoxCallback : public BSIntrusiveRefCounted
{
public:
    enum class Message : std::uint8_t;

    // Starts without a holder.
    IMessageBoxCallback() {}
    virtual ~IMessageBoxCallback();       // 00
    virtual void Run(Message a_msg) = 0;  // 01

    // Takes the memory from the game's own heap.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    std::uint32_t unk0C;  // 0C
};
static_assert(sizeof(IMessageBoxCallback) == 0x10, "IMessageBoxCallback size");

// Keeps what the answer to the menu's question needs. Its run-time name says that it confirms the attribute of the new level.
class ConfirmLevelUpAttributeCallback : public IMessageBoxCallback
{
public:
    // Keeps the menu and the attribute for the answer.
    ConfirmLevelUpAttributeCallback(LevelUpMenu* a_menu, ActorValue a_attribute) : levelUpMenu(a_menu), attribute(a_attribute) {}
    void Run(Message a_msg) override;  // 01

    LevelUpMenu* levelUpMenu;  // 10
    ActorValue   attribute;    // 18
};
static_assert(offsetof(ConfirmLevelUpAttributeCallback, attribute) == 0x18, "ConfirmLevelUpAttributeCallback::attribute offset");
static_assert(sizeof(ConfirmLevelUpAttributeCallback) == 0x20, "ConfirmLevelUpAttributeCallback size");

// Shows a message box with any number of buttons; the callback is told which one was pressed.
void MessageBoxMenu_Create(const BSStringT<char, -1, DynamicMemoryManagementPol>& a_text, const BSTSmartPointer<IMessageBoxCallback>& a_callback, std::uint32_t a_unk3,
    std::uint32_t a_type, std::uint32_t a_unk5, const BSTArray<Text94b0d0>* a_buttons);  // callee at 0x962940, declared only

// What the menu hands over with the message box; what the two numbers stand for is unknown.
constexpr std::uint32_t kMessageBoxType94b0d0 = 0x19;
constexpr std::uint32_t kMessageBoxUnk94b0d0 = 10;

extern const char* g_confirmText20af0b0;  // data at 0x20af0b0
extern const char* g_okText20abc78;       // data at 0x20abc78
extern const char* g_cancelText20abcc0;   // data at 0x20abcc0
