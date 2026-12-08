// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing and community declarations only
// PlayerCharacter, ActorProcess, bhkCharacterController: EXE_RTTI
// GetCharacterController: CRASHLOGGER_PDB(59818@2026.10.24)
// currentProcess, unk2D0: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PlayerCharacter::Function69f7b0, ContactKey69f7b0, ContactValue69f7b0, ContactEntry69f7b0, ContactTable69f7b0, ContactIterator69f7b0, ContactVisitor69f7b0, kContinue69f7b0, Visit, Slot00 to Slot0F, gap00, gap08, capacity, gap10, gap28, entries, key, value, next, current, last, player, gap000, gap100, result, visitor, first, stop, data, controller, table, it, occupied: GUESS(low)
#pragma once

#include <cstdint>

class ContactKey69f7b0;

struct ContactValue69f7b0
{
    std::uint64_t data[0x6];
};

struct ContactEntry69f7b0
{
    ContactKey69f7b0* key;
    ContactValue69f7b0 value;
    // 0x38, null when the slot is empty
    ContactEntry69f7b0* next;
};

struct ContactIterator69f7b0
{
    ContactIterator69f7b0(ContactEntry69f7b0* first, ContactEntry69f7b0* stop) :
        current(first), last(stop)
    {
        bool occupied = false;
        while (!occupied && current < last) {
            if (current->next) {
                occupied = true;
            } else {
                ++current;
            }
        }
    }

    ContactIterator69f7b0& operator++()
    {
        do {
            ++current;
        } while (current < last && !current->next);
        return *this;
    }

    bool operator!=(const ContactIterator69f7b0& other) const { return current != other.current; }

    ContactEntry69f7b0* current;
    ContactEntry69f7b0* last;
};

struct ContactTable69f7b0
{
    ContactIterator69f7b0 begin()
    {
        if (entries) {
            return ContactIterator69f7b0(entries, entries + capacity);
        }
        return ContactIterator69f7b0(nullptr, nullptr);
    }

    ContactIterator69f7b0 end()
    {
        if (entries) {
            return ContactIterator69f7b0(entries + capacity, entries + capacity);
        }
        return ContactIterator69f7b0(nullptr, nullptr);
    }

    std::uint64_t gap00;
    std::uint32_t gap08;
    // 0x0C
    std::uint32_t capacity;
    std::uint8_t gap10[0x18];
    // 0x28
    ContactEntry69f7b0* entries;
};

class bhkCharacterController
{
public:
    virtual void Slot000(); virtual void Slot001(); virtual void Slot002(); virtual void Slot003();
    virtual void Slot004(); virtual void Slot005(); virtual void Slot006(); virtual void Slot007();
    virtual void Slot008(); virtual void Slot009(); virtual void Slot010(); virtual void Slot011();
    virtual void Slot012(); virtual void Slot013(); virtual void Slot014();
    virtual void* Slot0F();

    std::uint8_t gap08[0x2C8];
    // 0x2D0
    ContactTable69f7b0 unk2D0;
};

class ActorProcess
{
public:
    bhkCharacterController* GetCharacterController();
};

class PlayerCharacter;

struct ContactVisitor69f7b0
{
    static constexpr std::int32_t kContinue69f7b0 = 1;

    std::int32_t Visit(ContactKey69f7b0* key, ContactValue69f7b0& value);

    PlayerCharacter* player;
};

class PlayerCharacter
{
public:
    void Function69f7b0();

    std::uint8_t gap000[0xF8];
    // 0xF8
    ActorProcess* currentProcess;
};
