// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// UISaveLoadManager: EXE_RTTI
// GFxValue, GFxValue::ObjectInterface, ObjectRelease: CRASHLOGGER_PDB(59818@2026.10.24)
// kManagedBit: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// UISaveLoadManager::ResetRequest, unk08, gap48, pendingEntry, pendingTarget, flag60, requestActive, unk62, callback, GFxValue::DropHeldObject, iface, kind, pad0C, object, BitIsSet, kManagedBitIndex, kUndefinedKind, SaveLoadNotifier, ClearStateBits, kResetStateBits98f410, g_saveLoadNotifier3223e60: GUESS(low)
#pragma once

#include <cstdint>

// Flag-word bit test by bit index, taking the word by value.
inline bool BitIsSet(std::uint32_t word, std::uint32_t index)
{
    return ((word >> index) & 1) != 0;
}

class GFxValue
{
public:
    class ObjectInterface
    {
    public:
        void ObjectRelease(GFxValue* owner, void* releasedObject);
    };

    // A managed value (bit kManagedBit, index 6) holds a reference that must be handed back.
    static constexpr std::uint32_t kManagedBitIndex = 6;
    static constexpr std::uint32_t kUndefinedKind = 0;

    void DropHeldObject()
    {
        if (BitIsSet(kind, kManagedBitIndex)) {
            iface->ObjectRelease(this, object);
            iface = nullptr;
        }
        kind = kUndefinedKind;
    }

    ObjectInterface* iface;
    // 08
    std::uint32_t kind;
    std::uint32_t pad0C;
    // 10
    void* object;
};
static_assert(0x18 == sizeof(GFxValue), "a Scaleform value spans 0x18 bytes");

class SaveLoadNotifier
{
public:
    void ClearStateBits(std::uint32_t bits);
};

constexpr std::uint32_t kResetStateBits98f410 = 0x10008000;

extern SaveLoadNotifier* g_saveLoadNotifier3223e60;

class UISaveLoadManager
{
public:
    void ResetRequest();  // compared: 0x98f410

    virtual ~UISaveLoadManager();  // 00

    std::uint64_t unk08[0x5];
    // 30
    GFxValue callback;
    std::uint64_t gap48;
    // 50
    void* pendingEntry;
    // 58
    void* pendingTarget;
    // 60
    std::uint8_t flag60;
    bool         requestActive;
    std::uint8_t unk62[0x6];
};
static_assert(0x68 == sizeof(UISaveLoadManager), "members modelled up to the request flag");
