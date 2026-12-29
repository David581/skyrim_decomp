// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; Fallout 4 decompilation momusdigital/f4_decomp@ac7151ed; Fallout 4 sibling (f4_decomp) bodies named by the origin check only, not opened; Fallout 3 sibling (f3_decomp) bodies named by the origin check only, not opened).
// Code origin: adapted from the Fallout 4 decompilation cited below; layouts, offsets, slots and constants from the pinned image listing
// Adapted bodies: AlarmPackage::Copy from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f50000_1_o2.cpp (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f50000_1_o2.cpp:174
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f00000_6_o2.cpp:134 resembles BSSimpleList::operator new (operatornew in the origin check) (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00560000_o2.cpp:24464 resembles BSSimpleList::AddHead (not opened while drafting; nothing was adapted from it; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// AlarmPackage, TESPackage, AlarmPackage::Copy, a_copy: CRASHLOGGER_PDB(59818@2026.10.24)
// TESForm, TESForm::Copy: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; the call of the base goes to the empty function at 0x1e6920
// BSSimpleList, BSSimpleList::AddHead, BSSimpleList::RemoveAll, Crime, crimes: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// DestroyFn, forceGreet: GUESS(low); the Fallout source has bForceGreet
// a_item, a_delete, a_data: GUESS(low)
// item, next: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the members of a list node in NG
// MemoryManager: from the shared header bscore/MemoryManager.h, labelled there
// sourceFiles, formFlags, formID, inGameFormFlags, formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); members of TESForm, sourceFiles is a struct of one pointer there
// TESForm::unk1B, TESForm::unk1C: GUESS(low)
// PackageEventAction, idle, topic, data, packLoc, packTarg, procedureType, refCount, idleCollection, packConditions, combatStyle, ownerQuest, onBegin, onEnd, onChange: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); members of TESPackage, the pointers there to a type of their own are plain here
// packageFlags, topicType, unk0C, unk14, unk24, unk28, unk2C, unk50, unk54, unk58, unk5C: GUESS(low)
// PackageEventAction::type: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include "../../bscore/MemoryManager.h"

struct Crime;

// A list whose first element lives in the head itself.
template <class T>
class BSSimpleList
{
public:
    using DestroyFn = void (*)(BSSimpleList*, void*);

    BSSimpleList() : item(nullptr), next(nullptr) {}
    explicit BSSimpleList(const T& a_item) : item(a_item), next(nullptr) {}

    ~BSSimpleList() { RemoveAll(nullptr, nullptr); }

    // The engine heap; the callers test the result before constructing the node.
    static void* operator new(std::size_t a_size) throw() { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    void AddHead(const T& a_item)
    {
        if (item) {
            BSSimpleList* const node = new BSSimpleList(item);
            node->next = next;
            next = node;
            item = a_item;
        } else {
            item = a_item;
        }
    }

    void RemoveAll(DestroyFn a_delete, void* a_data)
    {
        while (next) {
            BSSimpleList* const after = next->next;
            next->next = nullptr;
            if (a_delete) {
                a_delete(next, a_data);
            } else {
                delete next;
            }
            next = after;
        }
        item = nullptr;
    }

    T             item;  // 00
    BSSimpleList* next;  // 08
};
static_assert(sizeof(BSSimpleList<Crime*>) == 0x10, "BSSimpleList size");

class TESForm
{
public:
    virtual ~TESForm();

    void Copy(TESForm* a_copy);  // callee at 0x1e6920, declared only

    void*         sourceFiles;      // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    std::uint8_t  formType;         // 1A
    std::uint8_t  unk1B;            // 1B
    std::uint32_t unk1C;            // 1C
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESCombatStyle;
class TESIdleForm;
class TESQuest;

// What an actor does when a package begins, ends or changes.
struct PackageEventAction
{
    TESIdleForm*  idle;       // 00
    std::uint32_t type;       // 08
    std::uint32_t unk0C;      // 0C
    std::uint32_t topicType;  // 10
    std::uint32_t unk14;      // 14
    void*         topic;      // 18
};
static_assert(sizeof(PackageEventAction) == 0x20, "PackageEventAction size");

class TESPackage : public TESForm
{
public:
    std::uint32_t      packageFlags;    // 20
    std::uint32_t      unk24;           // 24
    std::uint32_t      unk28;           // 28
    std::uint32_t      unk2C;           // 2C
    void*              data;            // 30
    void*              packLoc;         // 38
    void*              packTarg;        // 40
    void*              idleCollection;  // 48
    std::uint32_t      unk50;           // 50
    std::uint32_t      unk54;           // 54
    std::uint32_t      unk58;           // 58
    std::uint32_t      unk5C;           // 5C
    void*              packConditions;  // 60
    TESCombatStyle*    combatStyle;     // 68
    TESQuest*          ownerQuest;      // 70
    PackageEventAction onBegin;         // 78
    PackageEventAction onEnd;           // 98
    PackageEventAction onChange;        // B8
    std::uint32_t      procedureType;   // D8
    std::uint32_t      refCount;        // DC
};
static_assert(sizeof(TESPackage) == 0xE0, "TESPackage size");

class AlarmPackage : public TESPackage
{
public:
    void Copy(TESForm* a_copy);

    BSSimpleList<Crime*> crimes;      // E0
    bool                 forceGreet;  // F0
};
static_assert(offsetof(AlarmPackage, crimes) == 0xE0, "AlarmPackage::crimes offset");
