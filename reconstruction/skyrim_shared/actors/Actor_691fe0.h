// Source exposure: mixed (community declarations; the public Fallout 4 sibling, named by the origin check only; the image's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401a0000_6_o2.cpp:1487 resembles BSTSmartPointer::BSTSmartPointer (found by the origin check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1413a0000_5_f4.cpp:44 resembles BSTSmartPointer::~BSTSmartPointer (found by the origin check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1411d0000_e_f4_mbstarray.cpp:127 resembles BSTSmartPointer::operator= (found by the origin check after the draft; nothing was adapted from it; CC0-1.0)
// Actor, TESObjectREFR, PlayerCharacter: EXE_RTTI; partial views of the parts this function uses; the merged views of these classes were not reused
// TESObjectREFR::GetBiped1, a_firstPerson, BipedAnim, BSTSmartPointer, BSTSmartPointer::_ptr, a_rhs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor::Function691fe0: GUESS(low); as in the merged skyrim/ai/ActorProcess_722310.h
// Actor::Function692100, BipedAnim::refCount: GUESS(low); as in the merged Character_692100.h, which has the function on Character
// g_player31df300, g_player3230778: GUESS(low); the names merged units give these globals
// a_on, a_biped, biped, oldObject, newObject, Slot00 to Slot7D, unk members: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

// What an actor wears and wields, with the models of it.
class BipedAnim
{
public:
    ~BipedAnim();  // compared callee: 0x217d30

    long          refCount;       // 0000
    std::uint32_t unk0004;        // 0004
    std::uint64_t unk0008[0x4EE];  // 0008
};
static_assert(sizeof(BipedAnim) == 0x2778, "BipedAnim size");

// Holds one reference to a shared object.
template <class T>
class BSTSmartPointer
{
public:
    // Takes a reference of its own.
    BSTSmartPointer(const BSTSmartPointer& a_rhs) : _ptr(a_rhs._ptr)
    {
        if (_ptr) {
            // the count is shared between threads
            _InterlockedIncrement(&_ptr->refCount);
        }
    }

    // Gives the reference back; the last holder deletes the object.
    ~BSTSmartPointer()
    {
        // the count is shared between threads
        if (_ptr && _InterlockedDecrement(&_ptr->refCount) == 0) {
            delete _ptr;
        }
    }

    // Takes the new reference before it gives the old one back.
    BSTSmartPointer& operator=(const BSTSmartPointer& a_rhs)
    {
        if (a_rhs._ptr != _ptr) {
            T* const oldObject = _ptr;
            T* const newObject = a_rhs._ptr;
            if (newObject) {
                // the count is shared between threads
                _InterlockedIncrement(&newObject->refCount);
            }
            _ptr = newObject;
            // the count is shared between threads
            if (oldObject && _InterlockedDecrement(&oldObject->refCount) == 0) {
                delete oldObject;
            }
        }
        return *this;
    }

    T* _ptr;  // 00
};
static_assert(sizeof(BSTSmartPointer<BipedAnim>) == 0x8, "BSTSmartPointer size");

class TESObjectREFR
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual void Slot0A();  // 0A
    virtual void Slot0B();  // 0B
    virtual void Slot0C();  // 0C
    virtual void Slot0D();  // 0D
    virtual void Slot0E();  // 0E
    virtual void Slot0F();  // 0F
    virtual void Slot10();  // 10
    virtual void Slot11();  // 11
    virtual void Slot12();  // 12
    virtual void Slot13();  // 13
    virtual void Slot14();  // 14
    virtual void Slot15();  // 15
    virtual void Slot16();  // 16
    virtual void Slot17();  // 17
    virtual void Slot18();  // 18
    virtual void Slot19();  // 19
    virtual void Slot1A();  // 1A
    virtual void Slot1B();  // 1B
    virtual void Slot1C();  // 1C
    virtual void Slot1D();  // 1D
    virtual void Slot1E();  // 1E
    virtual void Slot1F();  // 1F
    virtual void Slot20();  // 20
    virtual void Slot21();  // 21
    virtual void Slot22();  // 22
    virtual void Slot23();  // 23
    virtual void Slot24();  // 24
    virtual void Slot25();  // 25
    virtual void Slot26();  // 26
    virtual void Slot27();  // 27
    virtual void Slot28();  // 28
    virtual void Slot29();  // 29
    virtual void Slot2A();  // 2A
    virtual void Slot2B();  // 2B
    virtual void Slot2C();  // 2C
    virtual void Slot2D();  // 2D
    virtual void Slot2E();  // 2E
    virtual void Slot2F();  // 2F
    virtual void Slot30();  // 30
    virtual void Slot31();  // 31
    virtual void Slot32();  // 32
    virtual void Slot33();  // 33
    virtual void Slot34();  // 34
    virtual void Slot35();  // 35
    virtual void Slot36();  // 36
    virtual void Slot37();  // 37
    virtual void Slot38();  // 38
    virtual void Slot39();  // 39
    virtual void Slot3A();  // 3A
    virtual void Slot3B();  // 3B
    virtual void Slot3C();  // 3C
    virtual void Slot3D();  // 3D
    virtual void Slot3E();  // 3E
    virtual void Slot3F();  // 3F
    virtual void Slot40();  // 40
    virtual void Slot41();  // 41
    virtual void Slot42();  // 42
    virtual void Slot43();  // 43
    virtual void Slot44();  // 44
    virtual void Slot45();  // 45
    virtual void Slot46();  // 46
    virtual void Slot47();  // 47
    virtual void Slot48();  // 48
    virtual void Slot49();  // 49
    virtual void Slot4A();  // 4A
    virtual void Slot4B();  // 4B
    virtual void Slot4C();  // 4C
    virtual void Slot4D();  // 4D
    virtual void Slot4E();  // 4E
    virtual void Slot4F();  // 4F
    virtual void Slot50();  // 50
    virtual void Slot51();  // 51
    virtual void Slot52();  // 52
    virtual void Slot53();  // 53
    virtual void Slot54();  // 54
    virtual void Slot55();  // 55
    virtual void Slot56();  // 56
    virtual void Slot57();  // 57
    virtual void Slot58();  // 58
    virtual void Slot59();  // 59
    virtual void Slot5A();  // 5A
    virtual void Slot5B();  // 5B
    virtual void Slot5C();  // 5C
    virtual void Slot5D();  // 5D
    virtual void Slot5E();  // 5E
    virtual void Slot5F();  // 5F
    virtual void Slot60();  // 60
    virtual void Slot61();  // 61
    virtual void Slot62();  // 62
    virtual void Slot63();  // 63
    virtual void Slot64();  // 64
    virtual void Slot65();  // 65
    virtual void Slot66();  // 66
    virtual void Slot67();  // 67
    virtual void Slot68();  // 68
    virtual void Slot69();  // 69
    virtual void Slot6A();  // 6A
    virtual void Slot6B();  // 6B
    virtual void Slot6C();  // 6C
    virtual void Slot6D();  // 6D
    virtual void Slot6E();  // 6E
    virtual void Slot6F();  // 6F
    virtual void Slot70();  // 70
    virtual void Slot71();  // 71
    virtual void Slot72();  // 72
    virtual void Slot73();  // 73
    virtual void Slot74();  // 74
    virtual void Slot75();  // 75
    virtual void Slot76();  // 76
    virtual void Slot77();  // 77
    virtual void Slot78();  // 78
    virtual void Slot79();  // 79
    virtual void Slot7A();  // 7A
    virtual void Slot7B();  // 7B
    virtual void Slot7C();  // 7C
    virtual void Slot7D();  // 7D
    // The worn things as the first-person or the third-person model shows them.
    virtual const BSTSmartPointer<BipedAnim>& GetBiped1(bool a_firstPerson) const;  // 7E
};

class Actor : public TESObjectREFR
{
public:
    void Function691fe0(bool a_on);  // compared: 0x691fe0

    // noexcept: at the first call the smart pointer's cleanup is live, yet the exception data has no entry for it, while the later call
    // of GetBiped1 has one. The callee only tests and sets fields and releases its parameter, so it cannot throw.
    void Function692100(BSTSmartPointer<BipedAnim> a_biped, bool a_on) noexcept;  // compared callee: 0x692100
};

// Partial view: the class between Actor and this one (Character) is left out, and so are the members.
class PlayerCharacter : public Actor
{
};

// The game has two pointers to the player.
extern PlayerCharacter* g_player31df300;
extern PlayerCharacter* g_player3230778;
